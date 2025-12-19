#define buzzer 11

void melodia1() {
  tone(buzzer, 659, 667); delay(667); delay(40);   // E5
  tone(buzzer, 880, 333); delay(333); delay(40);   // A5
  tone(buzzer, 784, 167); delay(167); delay(40);   // G5
  tone(buzzer, 698, 167); delay(167); delay(40);   // F5
  tone(buzzer, 659, 667); delay(667); delay(80);   // E5

  tone(buzzer, 880, 333); delay(333); delay(40);
  tone(buzzer, 784, 167); delay(167); delay(40);
  tone(buzzer, 698, 167); delay(167); delay(40);
  tone(buzzer, 659, 667); delay(667); delay(80);

  tone(buzzer, 880, 333); delay(333); delay(40);
  tone(buzzer, 880, 333); delay(333); delay(40);
  tone(buzzer, 1047, 333); delay(333); delay(80);  // C6

  tone(buzzer, 988, 167); delay(167); delay(40);   // B5
  tone(buzzer, 1047, 167); delay(167); delay(40);
  tone(buzzer, 988, 333); delay(333); delay(40);
  tone(buzzer, 880, 167); delay(167); delay(40);
  tone(buzzer, 784, 167); delay(167); delay(40);
  tone(buzzer, 880, 333); delay(333); delay(80);

  tone(buzzer, 988, 333); delay(333); delay(40);
  tone(buzzer, 784, 333); delay(333);
}


void melodia2() {
  tone(buzzer, 440, 500); delay(500); delay(40);   // A4
  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 523, 333); delay(333); delay(40);   // C5
  tone(buzzer, 659, 333); delay(333); delay(80);   // E5

  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 392, 333); delay(333); delay(40);   // G4
  tone(buzzer, 415, 333); delay(333); delay(80);   // G#4

  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 523, 333); delay(333); delay(40);
  tone(buzzer, 659, 333); delay(333); delay(80);

  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 440, 500); delay(500); delay(40);
  tone(buzzer, 392, 333); delay(333); delay(40);
  tone(buzzer, 415, 333); delay(333); delay(80);

  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 440, 167); delay(167); delay(40);
  tone(buzzer, 330, 1000); delay(1000); delay(80); // E4

  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 440, 167); delay(167); delay(40);
  tone(buzzer, 311, 1000); delay(1000); delay(80); // D#4

  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 440, 167); delay(167); delay(40);
  tone(buzzer, 294, 1000); delay(1000); delay(80); // D4

  tone(buzzer, 262, 167); delay(167); delay(40);   // C4
  tone(buzzer, 294, 500); delay(500);
}

void melodia3() {
  tone(buzzer, 440, 667); delay(667); delay(40);   // A4
  tone(buzzer, 440, 667); delay(667); delay(40);
  tone(buzzer, 440, 667); delay(667); delay(80);

  tone(buzzer, 349, 500); delay(500); delay(40);   // F4
  tone(buzzer, 523, 167); delay(167); delay(40);   // C5
  tone(buzzer, 440, 667); delay(667); delay(80);

  tone(buzzer, 349, 500); delay(500); delay(40);
  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 440, 667); delay(667); delay(120);

  tone(buzzer, 659, 667); delay(667); delay(40);   // E5
  tone(buzzer, 659, 667); delay(667); delay(40);
  tone(buzzer, 659, 667); delay(667); delay(80);

  tone(buzzer, 698, 500); delay(500); delay(40);   // F5
  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 440, 667); delay(667); delay(80);

  tone(buzzer, 349, 500); delay(500); delay(40);
  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 440, 667); delay(667);
}

void melodia4() {
  tone(buzzer, 784, 167); delay(167); delay(40);   // G5
  tone(buzzer, 698, 167); delay(167); delay(40);   // F5
  tone(buzzer, 440, 333); delay(333); delay(40);   // A4
  tone(buzzer, 494, 333); delay(333); delay(80);   // B4

  tone(buzzer, 659, 167); delay(167); delay(40);   // E5
  tone(buzzer, 587, 167); delay(167); delay(40);   // D5
  tone(buzzer, 349, 333); delay(333); delay(40);   // F4
  tone(buzzer, 392, 333); delay(333); delay(80);   // G4

  tone(buzzer, 587, 167); delay(167); delay(40);
  tone(buzzer, 523, 167); delay(167); delay(40);
  tone(buzzer, 330, 333); delay(333); delay(40);   // E4
  tone(buzzer, 392, 333); delay(333); delay(40);
  tone(buzzer, 523, 333); delay(333);
}


void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(115200);
  Serial.println("Melodias ESP32");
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
