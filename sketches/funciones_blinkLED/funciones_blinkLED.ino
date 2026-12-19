// Ejemplo de funciones (Tema 1): tres LEDs parpadean uno tras otro usando la función blinkLED()
// Autor: Jonathan Mora Cuevas · ©2026 · Licencia CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/deed.es)

void setup() {
  pinMode(2, OUTPUT);   // Configura el pin 2 como salida
  pinMode(3, OUTPUT);   // Configura el pin 3 como salida
  pinMode(4, OUTPUT);   // Configura el pin 4 como salida
}

void loop() {
  blinkLED(2);          // Llama a la función para el LED del pin 2
  blinkLED(3);          // Llama a la función para el LED del pin 3
  blinkLED(4);          // Llama a la función para el LED del pin 4
}

void blinkLED(int pin) {
  digitalWrite(pin, HIGH);   // Enciende el LED
  delay(500);                // Espera 500 milisegundos
  digitalWrite(pin, LOW);    // Apaga el LED
  delay(500);                // Espera 500 milisegundos
}
