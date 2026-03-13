#include <Keyboard.h>

const int cima = 2;
const int baixo = 3;
const int esquerda = 4;
const int direita = 5;

void setup() {
  pinMode(cima, INPUT_PULLUP);
  pinMode(baixo, INPUT_PULLUP);
  pinMode(esquerda, INPUT_PULLUP);
  pinMode(direita, INPUT_PULLUP);

  Serial.begin(9600);
  Keyboard.begin();
}

void loop() {
  // CIMA
  if (digitalRead(cima) == LOW) {
    Keyboard.press(KEY_UP_ARROW);
    Serial.println("Cima segurado");
  } else {
    Keyboard.release(KEY_UP_ARROW);
  }

  // BAIXO
  if (digitalRead(baixo) == LOW) {
    Keyboard.press(KEY_DOWN_ARROW);
    Serial.println("Baixo segurado");
  } else {
    Keyboard.release(KEY_DOWN_ARROW);
  }

  // ESQUERDA
  if (digitalRead(esquerda) == LOW) {
    Keyboard.press(KEY_LEFT_ARROW);
    Serial.println("Esquerda segurado");
  } else {
    Keyboard.release(KEY_LEFT_ARROW);
  }

  // DIREITA
  if (digitalRead(direita) == LOW) {
    Keyboard.press(KEY_RIGHT_ARROW);
    Serial.println("Direita segurado");
  } else {
    Keyboard.release(KEY_RIGHT_ARROW);
  }

  delay(10); // Pequeno delay para estabilidade
}

