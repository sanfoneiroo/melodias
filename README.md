# Sistema de Alarmes Sonoros com Buzzer (Arduino / ESP32)

## Proposta do projeto

Este projeto foi desenvolvido para resolver a necessidade de **alertas sonoros claros, reconhecíveis e confiáveis** em um dispositivo de monitoramento de rede.  
O objetivo não era apenas “emitir bipes”, mas criar **melodias curtas, memoráveis e com caráter tecnológico**, capazes de comunicar estados do sistema (alerta, erro, atenção, evento crítico etc.).

Além disso, o sistema precisava permitir:
- Ajuste musical fino (andamento, ritmo, articulação)
- Facilidade de criação e teste de novas melodias
- Implementação simples em firmwares maiores, sem custo de processamento extra

---

## Abordagem adotada

Para atender esses requisitos, o desenvolvimento foi dividido em **duas etapas complementares**, cada uma com um código específico.

---

## Etapa 1 — Código musical e escalável (composição e teste)

Na primeira etapa foi criado um **motor musical simples**, baseado em conceitos musicais tradicionais:
- BPM (andamento)
- Figuras rítmicas (colcheia, semínima, mínima, pontuada)
- Pausas musicais (REST)

Nesse modelo, cada melodia é descrita por:
- Um array de **notas**
- Um array de **durações**
- Uma função genérica que interpreta esses dados e executa o som no buzzer

### Vantagens dessa abordagem
- Facilita a **composição e revisão musical**
- Permite alterar andamento global apenas mudando o BPM
- Mantém o código legível para quem pensa musicalmente
- Ideal para experimentar frases, explicar escolhas musicais e validar o resultado sonoro no hardware

Esse código foi usado como **ambiente de criação e validação**, garantindo que as melodias soassem corretamente antes de serem incorporadas ao produto final.

---

## Etapa 2 — Código simplificado para firmware final

Após validar as melodias, foi criada uma segunda versão do código, pensada exclusivamente para **integração em um firmware maior**.

Nessa versão:
- Cada melodia virou uma função independente (`melodia1()`, `melodia2()` etc.)
- As notas são chamadas diretamente com `tone(frequência, duração)`
- As pausas são feitas com `delay()`
- Não há cálculo de BPM, figuras rítmicas ou arrays

### Vantagens dessa abordagem
- Código extremamente simples e direto
- Zero processamento musical em tempo de execução
- Fácil de chamar a melodia a partir de qualquer evento do sistema
- Ideal para ambientes embarcados com outras tarefas críticas rodando em paralelo

Essa versão é a **indicada para uso em produção**, enquanto a primeira serve como base criativa e de manutenção futura.

---

## Melodias implementadas

As melodias escolhidas priorizam reconhecimento internacional e caráter tecnológico:

- **Missão Impossível**
- **Imperial March (Star Wars)** 
- **Nokia Theme** 
- **O Guarani** 

---

## Considerações de hardware

Os testes iniciais de volume e clareza sonora foram feitos em **Arduino Uno**, devido à sua alimentação de 5 V, que permite excitar o buzzer com mais intensidade diretamente pelo pino.  
Em ESP32, os pinos operam em 3,3 V, o que reduz o volume quando o buzzer é ligado diretamente. Para uso em ESP32, recomenda-se o uso de buzzer adedquado para esta tensão.
O código permanece o mesmo — apenas o estágio de acionamento muda.

---

## Conclusão

Separar o projeto em:
1. **Código musical (criação e validação)**
2. **Código direto (implementação final)**

permitiu unir clareza musical, eficiência de firmware e facilidade de manutenção.  
Essa arquitetura torna o sistema flexível para novos alarmes, sem comprometer desempenho nem legibilidade.

