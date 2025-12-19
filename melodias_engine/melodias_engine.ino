// Melodias ESP32 — Debug

int bpm = 180; // Andamento da melodia


#define ARRAY_LEN(x) (sizeof(x) / sizeof(x[0]))

#define buzzer 11

// Definição das notas

#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_DS4 311   
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392
#define NOTE_GS4 415   
#define NOTE_A4 440
#define NOTE_B4 494
#define NOTE_C5 523
#define NOTE_CS5 554
#define NOTE_D5 587
#define NOTE_DS5 622
#define NOTE_E5 659
#define NOTE_F5 698
#define NOTE_FS5 740
#define NOTE_G5 784
#define NOTE_GS5 831
#define NOTE_A5 880
#define NOTE_B5 988
#define NOTE_C6 1047

#define REST      0

// Melodias

// Melodia 1 - O Guarani
int melodia1[] = {
  NOTE_E5, NOTE_A5, NOTE_G5, NOTE_F5, NOTE_E5,
  NOTE_A5, NOTE_G5, NOTE_F5, NOTE_E5,
  NOTE_A5, NOTE_A5, NOTE_C6,
  NOTE_B5, NOTE_C6, NOTE_B5, NOTE_A5, NOTE_G5, NOTE_A5,
  NOTE_B5, NOTE_G5
};

int duracoes1[] = {
  2, 4, 8, 8, 2,
  4, 8, 8, 2,
  4, 4, 4, 
  8, 8, 4, 8, 8, 4,
  4, 4
};


// Melodia 2 - Missão Impossível
int melodia2[] = {
  NOTE_A4, NOTE_A4, NOTE_C5, NOTE_E5,
  NOTE_A4, NOTE_A4, NOTE_G4, NOTE_GS4,

  NOTE_A4, NOTE_A4, NOTE_C5, NOTE_E5,
  NOTE_A4, NOTE_A4, NOTE_G4, NOTE_GS4,

  NOTE_C5, NOTE_A4, NOTE_E4,
  NOTE_C5, NOTE_A4, NOTE_DS4,

  NOTE_C5, NOTE_A4, NOTE_D4,
  NOTE_C4, NOTE_D4,
};
int duracoes2[] = {
  3, 3, 4, 4,
  3, 3, 4, 4,

  3, 3, 4, 4,
  3, 3, 4, 4,

  8, 8, 1,
  8, 8, 1,
  8, 8, 1,

  8,3
};

// Melodia 3 — Imperial March 
int melodia3[] = {
  NOTE_A4, NOTE_A4, NOTE_A4,
  NOTE_F4, NOTE_C5, NOTE_A4,
  NOTE_F4, NOTE_C5, NOTE_A4, REST,
  
  NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_F5, NOTE_C5, NOTE_A4,
  NOTE_F4, NOTE_C5, NOTE_A4
};

int duracoes3[] = {
  2, 2, 2,
  3, 8, 2,
  3, 8, 2, 2,

  2, 2, 2,
  3, 8, 2,
  3, 8, 2
};



// Melodia 4 — Nokia Theme
int melodia4[] = {
  NOTE_G5, NOTE_F5, NOTE_A4, NOTE_B4,
  NOTE_E5, NOTE_D5, NOTE_F4, NOTE_G4,
  NOTE_D5, NOTE_C5, NOTE_E4, NOTE_G4, NOTE_C5
};

int duracoes4[] = {
  8, 8, 4, 4,
  8, 8, 4, 4,
  8, 8, 4, 4, 4
};



// ----------------------------------------  Setup

void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(115200);
  Serial.println("Melodias ESP32");
}

// Funções musicais

int tempoSeminima() {
  return 60000 / bpm;
}

int calcularDuracao(int figura) {
  int base = tempoSeminima();

  switch (figura) {
    case 8: return base / 2;        // colcheia
    case 4: return base;            // semínima
    case 3: return base + base / 2; // semínima pontuada
    case 2: return base * 2;        // mínima
    case 1: return base * 3;        // semínima + mínima (ligada)
  }
  return base;
}

// Função de execução

void tocarMelodia(
  const int* melodia,
  const int* duracoes,
  int totalNotas
) {
  Serial.println("Tocando...");

  for (int i = 0; i < totalNotas; i++) {

    int duracao = calcularDuracao(duracoes[i]);

    if (melodia[i] != REST) {
      tone(buzzer, melodia[i], duracao);
    }

    delay(duracao * 1.1); // articulação
    noTone(buzzer);
  }
}

// ----------------------------------------  Loop
void loop() {
  delay(3000);
  Serial.println("Debug melodia 1");
  tocarMelodia(
        melodia1,
        duracoes1,
        ARRAY_LEN(melodia1)
      );
  
  delay(1000); 
  Serial.println("Debug melodia 2");
  tocarMelodia(
        melodia2,
        duracoes2,
        ARRAY_LEN(melodia2)
      );
  
  delay(1000); 
  Serial.println("Debug melodia 3");
  tocarMelodia(
        melodia3,
        duracoes3,
        ARRAY_LEN(melodia3)
      );
  
  delay(1000);

  Serial.println("Debug melodia 4"); 
  tocarMelodia(
        melodia4,
        duracoes4,
        ARRAY_LEN(melodia4)
      );

  delay(1000);
    
  }


