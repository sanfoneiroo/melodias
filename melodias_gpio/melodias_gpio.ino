// Melodias — ESP32 / Arduino
// Implementação com beep() por software (sem PWM)

#define buzzer 33

// ------------------------------------------------------
// Função beep: gera onda quadrada por software
// Funciona em qualquer pino digital (ESP32 ou Arduino)
// ------------------------------------------------------
void beep(int freq, int duracaoMs) {
  if (freq <= 0) {
    delay(duracaoMs);
    return;
  }

  long periodo = 1000000L / freq;
  long meioPeriodo = periodo / 2;
  long ciclos = (duracaoMs * 1000L) / periodo;

  for (long i = 0; i < ciclos; i++) {
    digitalWrite(buzzer, HIGH);
    delayMicroseconds(meioPeriodo);
    digitalWrite(buzzer, LOW);
    delayMicroseconds(meioPeriodo);
  }
}

// ------------------------------------------------------
// Melodia 1
// ------------------------------------------------------
void melodia1() {
  beep(659, 667); delay(40);
  beep(880, 333); delay(40);
  beep(784, 167); delay(40);
  beep(698, 167); delay(40);
  beep(659, 667); delay(80);

  beep(880, 333); delay(40);
  beep(784, 167); delay(40);
  beep(698, 167); delay(40);
  beep(659, 667); delay(80);

  beep(880, 333); delay(40);
  beep(880, 333); delay(40);
  beep(1047, 333); delay(80);

  beep(988, 167); delay(40);
  beep(1047, 167); delay(40);
  beep(988, 333); delay(40);
  beep(880, 167); delay(40);
  beep(784, 167); delay(40);
  beep(880, 333); delay(80);

  beep(988, 333); delay(40);
  beep(784, 333);
}

// ------------------------------------------------------
// Melodia 2 — Missão Impossível
// ------------------------------------------------------
void melodia2() {
  beep(440, 500); delay(40);
  beep(440, 500); delay(40);
  beep(523, 333); delay(40);
  beep(659, 333); delay(80);

  beep(440, 500); delay(40);
  beep(440, 500); delay(40);
  beep(392, 333); delay(40);
  beep(415, 333); delay(80);

  beep(440, 500); delay(40);
  beep(440, 500); delay(40);
  beep(523, 333); delay(40);
  beep(659, 333); delay(80);

  beep(440, 500); delay(40);
  beep(440, 500); delay(40);
  beep(392, 333); delay(40);
  beep(415, 333); delay(80);

  beep(523, 167); delay(40);
  beep(440, 167); delay(40);
  beep(330, 1000); delay(80);

  beep(523, 167); delay(40);
  beep(440, 167); delay(40);
  beep(311, 1000); delay(80);

  beep(523, 167); delay(40);
  beep(440, 167); delay(40);
  beep(294, 1000); delay(80);

  beep(262, 167); delay(40);
  beep(294, 500);
}

// ------------------------------------------------------
// Melodia 3 — Imperial March
// ------------------------------------------------------
void melodia3() {
  beep(440, 667); delay(40);
  beep(440, 667); delay(40);
  beep(440, 667); delay(80);

  beep(349, 500); delay(40);
  beep(523, 167); delay(40);
  beep(440, 667); delay(80);

  beep(349, 500); delay(40);
  beep(523, 167); delay(40);
  beep(440, 667); delay(120);

  beep(659, 667); delay(40);
  beep(659, 667); delay(40);
  beep(659, 667); delay(80);

  beep(698, 500); delay(40);
  beep(523, 167); delay(40);
  beep(440, 667); delay(80);

  beep(349, 500); delay(40);
  beep(523, 167); delay(40);
  beep(440, 667);
}

// ------------------------------------------------------
// Melodia 4 — Nokia Theme
// ------------------------------------------------------
void melodia4() {
  beep(784, 167); delay(40);
  beep(698, 167); delay(40);
  beep(440, 333); delay(40);
  beep(494, 333); delay(80);

  beep(659, 167); delay(40);
  beep(587, 167); delay(40);
  beep(349, 333); delay(40);
  beep(392, 333); delay(80);

  beep(587, 167); delay(40);
  beep(523, 167); delay(40);
  beep(330, 333); delay(40);
  beep(392, 333); delay(40);
  beep(523, 333);
}

// ------------------------------------------------------
// Setup e Loop
// ------------------------------------------------------
void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(115200);
  Serial.println("Melodias ESP32 / Arduino — beep()");
}

void loop() {
  delay(3000);
  Serial.println("Debug melodia 1");
  melodia1();
  delay(1000);

  Serial.println("Debug melodia 2");
  melodia2();
  delay(1000);

  Serial.println("Debug melodia 3");
  melodia3();
  delay(1000);

  Serial.println("Debug melodia 4");
  melodia4();
  delay(1000);
}
