// Ejercicio 2 (Tema 1): dos LEDs que parpadean de forma alterna cada 100 ms
// Autor: Jonathan Mora Cuevas · ©2026 · Licencia CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/deed.es)

const int LED_VERDE = 8;
const int LED_ROJO = 9;
const int ALTERNANCIA = 100;     // ms

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_ROJO, OUTPUT);
}

void loop() {
  digitalWrite(LED_VERDE, HIGH);   // Verde encendido, rojo apagado
  digitalWrite(LED_ROJO, LOW);
  delay(ALTERNANCIA);
  digitalWrite(LED_VERDE, LOW);    // Verde apagado, rojo encendido
  digitalWrite(LED_ROJO, HIGH);
  delay(ALTERNANCIA);
}
