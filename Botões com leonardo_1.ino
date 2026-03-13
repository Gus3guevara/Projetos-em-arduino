#include <Keyboard.h>

const int cima = 2;
const int baixo = 3;
const int esquerda = 4;
const int direita = 5;

// Variáveis para guardar o estado anterior dos botões
bool cimaPrev = HIGH;
bool baixoPrev = HIGH;
bool esquerdaPrev = HIGH;
bool direitaPrev = HIGH;

void setup() {
  pinMode(cima, INPUT_PULLUP);
  pinMode(baixo, INPUT_PULLUP);
  pinMode(esquerda, INPUT_PULLUP);
  pinMode(direita, INPUT_PULLUP);

  Serial.begin(9600);
  Keyboard.begin();
}

void loop() {
  bool cimaNow = digitalRead(cima);
  bool baixoNow = digitalRead(baixo);
  bool esquerdaNow = digitalRead(esquerda);
  bool direitaNow = digitalRead(direita);

  // Detecta borda de descida (de HIGH para LOW) = botão apertado
  if (cimaPrev == HIGH && cimaNow == LOW) {
    Keyboard.press(KEY_UP_ARROW);
    Serial.println("Cima pressionado");
    delay(100);
    Keyboard.release(KEY_UP_ARROW);
  }
  if (baixoPrev == HIGH && baixoNow == LOW) {
    Keyboard.press(KEY_DOWN_ARROW);
    Serial.println("Baixo pressionado");
    delay(100);
    Keyboard.release(KEY_DOWN_ARROW);
  }
  if (esquerdaPrev == HIGH && esquerdaNow == LOW) {
    Keyboard.press(KEY_LEFT_ARROW);
    Serial.println("Esquerda pressionado");
    delay(100);
    Keyboard.release(KEY_LEFT_ARROW);
  }
  if (direitaPrev == HIGH && direitaNow == LOW) {
    Keyboard.press(KEY_RIGHT_ARROW);
    Serial.println("Direita pressionado");
    delay(100);
    Keyboard.release(KEY_RIGHT_ARROW);
  }

  // Atualiza os estados anteriores
  cimaPrev = cimaNow;
  baixoPrev = baixoNow;
  esquerdaPrev = esquerdaNow;
  direitaPrev = direitaNow;
}
