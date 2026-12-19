// Ejercicio 4 (Tema 1): al pulsar, el LED rojo parpadea 3 veces y se vuelve al estado inicial
// Autor: Jonathan Mora Cuevas · ©2026 · Licencia CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/deed.es)

const int LED_VERDE = 8;
const int LED_ROJO = 9;
const int PULSADOR = 2;
const int PARPADEOS = 3;
const int TIEMPO = 300;          // ms de encendido y de apagado

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_ROJO, OUTPUT);
  pinMode(PULSADOR, INPUT_PULLUP);
  digitalWrite(LED_VERDE, HIGH);    // Estado inicial: verde encendido, rojo apagado
}

void loop() {
  if (digitalRead(PULSADOR) == LOW) {
    for (int i = 0; i < PARPADEOS; i++) {   // Bucle for: 3 repeticiones
      digitalWrite(LED_ROJO, HIGH);
      delay(TIEMPO);
      digitalWrite(LED_ROJO, LOW);
      delay(TIEMPO);
    }
    while (digitalRead(PULSADOR) == LOW) {
      // Espera a que se suelte el pulsador para no repetir la secuencia
    }
  }
}
