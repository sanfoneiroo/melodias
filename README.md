# Sistema de Alarmes Sonoros com Buzzer (Arduino / ESP32)

# Sistema de Alarmes Sonoros com Buzzer  
*(Arduino / ESP32)*

---

## Proposta do projeto

Este projeto foi desenvolvido para atender à necessidade de **alertas sonoros claros, reconhecíveis e confiáveis** em dispositivos embarcados, especialmente em sistemas de monitoramento e automação.

O objetivo não era apenas gerar bipes, mas criar **melodias curtas, memoráveis e com caráter tecnológico**, capazes de comunicar diferentes estados do sistema (atenção, erro, evento crítico, confirmação etc.).

Além disso, o sistema precisava permitir:
- Controle musical preciso (ritmo, duração, articulação)
- Facilidade de criação e manutenção das melodias
- Integração simples em firmwares maiores
- Funcionamento confiável mesmo em limitações de hardware

---

## Arquitetura geral da solução

Para equilibrar **qualidade musical**, **clareza de código** e **viabilidade embarcada**, o projeto foi estruturado em **três versões complementares de código**, cada uma com um papel específico no desenvolvimento.

Essas versões não competem entre si — elas se complementam.

---

## Versão 1 — Engine musical (composição e validação)

Esta versão funciona como um **ambiente de composição musical** dentro do microcontrolador.

### Características
- Controle global de andamento (BPM)
- Uso de figuras rítmicas musicais (colcheia, semínima, mínima, pontuada)
- Suporte a pausas musicais (REST)
- Melodias descritas por arrays de notas e durações
- Função genérica que interpreta os dados musicais

### Objetivo
Essa versão foi criada para:
- Compor melodias com precisão musical
- Ajustar ritmo, articulação e fraseado
- Validar o resultado sonoro diretamente no hardware
- Facilitar comunicação musical entre desenvolvedor e cliente

Ela **não é pensada para produção**, mas sim como uma ferramenta de criação, teste e manutenção futura.

---

## Versão 2 — Código clean (implementação final)

Após validar as melodias na engine musical, foi criada uma versão **simplificada e direta**, pensada para uso em firmwares maiores.

### Características
- Cada melodia é uma função independente (`melodia1()`, `melodia2()`, etc.)
- Chamadas diretas a `tone(frequência, duração)`
- Pausas feitas apenas com `delay()`
- Nenhum cálculo musical em tempo de execução
- Zero uso de arrays ou lógica interpretativa

### Objetivo
Essa versão é a **indicada para produção**, pois:
- É extremamente simples
- Fácil de integrar a eventos do sistema
- Reduz complexidade e risco
- Mantém fidelidade total às melodias já aprovadas

A versão clean é o “resultado final” do trabalho feito na engine musical.

---

## Versão 3 — Compatibilidade com GPIO sem PWM (solução por software)

Em alguns projetos, o buzzer já vem **soldado na PCB em um pino que não possui suporte a PWM por hardware**.  
Nesse cenário, o uso da função `tone()` pode gerar **frequências instáveis ou levemente distorcidas**, mesmo que o ritmo da melodia seja reconhecível.

### Por que isso acontece

No ESP32, a geração de frequências com `tone()` depende do subsistema de PWM (LEDC).  
Quando o pino escolhido não suporta esse recurso, a temporização do sinal perde precisão, afetando a afinação.

### Solução adotada

Para resolver o problema **sem alterar o hardware**, foi implementada uma função `beep()` que gera o som **inteiramente por software**.

Essa função cria manualmente uma onda quadrada, alternando o pino entre nível alto e baixo com tempos calculados a partir da frequência desejada.  
Para o buzzer, o resultado físico é o mesmo: ele responde à periodicidade do sinal, independentemente de PWM.

### Vantagens
- Funciona em qualquer GPIO
- Mantém a afinação correta das notas
- Não exige mudanças na PCB
- Compatível com as melodias já existentes
- Ideal para alarmes sonoros curtos

A única limitação é que se trata de uma solução **bloqueante**, o que é aceitável para sinais de alerta e notificações pontuais.

### Uso no código

Na prática, basta substituir:

tone(buzzer, freq, duracao);

beep(buzzer, freq, duracao);

## Melodias implementadas

As melodias escolhidas priorizam reconhecimento internacional e caráter tecnológico:

Missão Impossível

Imperial March (Star Wars)

Nokia Theme

O Guarani

Essas melodias funcionam como padrões auditivos claros para diferentes estados do sistema.

## Considerações de hardware

Os testes iniciais de volume e clareza sonora foram realizados em Arduino Uno, devido à sua alimentação de 5 V, que permite excitar o buzzer com maior intensidade diretamente pelo pino.

No ESP32, os GPIOs operam em 3,3 V, o que naturalmente reduz o volume quando o buzzer é acionado diretamente.
Nesses casos, recomenda-se:
Uso de buzzer adequado para 3,3 V, ou

## Conclusão

A separação do projeto em três camadas:

Engine musical (criação e validação)

Código clean (implementação final)

Compatibilidade GPIO sem PWM (robustez de hardware)

permitiu unir clareza musical, simplicidade de firmware e flexibilidade de integração, tornando o sistema fácil de manter, expandir e adaptar a diferentes placas e restrições físicas.

Essa abordagem garante que novas melodias possam ser criadas com segurança, sem comprometer desempenho nem confiabilidade.