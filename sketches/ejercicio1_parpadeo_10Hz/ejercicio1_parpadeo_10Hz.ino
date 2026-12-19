// Ejercicio 1 (Tema 1): LED parpadeando a 10 Hz
// Autor: Jonathan Mora Cuevas · ©2026 · Licencia CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/deed.es)
// Frecuencia 10 Hz -> periodo 100 ms -> 50 ms encendido + 50 ms apagado.

const int LED = 8;               // LED con resistencia de 220 ohmios al pin 8
const int MEDIO_PERIODO = 50;    // ms

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(MEDIO_PERIODO);
  digitalWrite(LED, LOW);
  delay(MEDIO_PERIODO);
}
