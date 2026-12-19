// Ejercicio 3 (Tema 1): LED verde encendido; al pulsar se enciende también el LED rojo
// Autor: Jonathan Mora Cuevas · ©2026 · Licencia CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/deed.es)

const int LED_VERDE = 8;
const int LED_ROJO = 9;
const int PULSADOR = 2;          // Entre el pin 2 y GND, con pull-up interna

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_ROJO, OUTPUT);
  pinMode(PULSADOR, INPUT_PULLUP);  // Sin pulsar = HIGH; pulsado = LOW
  digitalWrite(LED_VERDE, HIGH);    // Estado estático: verde encendido
}

void loop() {
  if (digitalRead(PULSADOR) == LOW) {   // Pulsador accionado
    digitalWrite(LED_ROJO, HIGH);
  } else {
    digitalWrite(LED_ROJO, LOW);
  }
}
