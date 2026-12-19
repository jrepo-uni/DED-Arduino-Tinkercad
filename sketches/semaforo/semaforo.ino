// Semáforo peatonal con pulsador y zumbador (Arduino UNO / Tinkercad Circuits)
// Autor: Jonathan Mora Cuevas · ©2026 · Licencia CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/deed.es)

const int LED_ROJO = 10;     // LED rojo de vehículos (con resistencia de 220 ohmios)
const int LED_AMBAR = 9;     // LED ámbar
const int LED_VERDE = 8;     // LED verde
const int BOTON = 2;         // Pulsador entre el pin 2 y GND (resistencia pull-up interna)
const int ZUMBADOR = 6;      // Zumbador piezoeléctrico

const int TIEMPO_AMBAR = 2000;   // ms
const int NUM_PITIDOS = 5; // nº de pitidos mientras los peatones cruzan

void setup() {
  pinMode(LED_ROJO, OUTPUT);
  pinMode(LED_AMBAR, OUTPUT);
  pinMode(LED_VERDE, OUTPUT);
  pinMode(ZUMBADOR, OUTPUT);
  pinMode(BOTON, INPUT_PULLUP);   // Pulsador sin pulsar = HIGH; pulsado = LOW
  Serial.begin(9600);
  ponerLuces(LOW, LOW, HIGH);     // Estado inicial: verde para los vehículos
  Serial.println("Semaforo listo. Pulsa el boton para cruzar.");
}

void loop() {
  if (digitalRead(BOTON) == LOW) {
    Serial.println("Peticion de cruce recibida");
    cruzar();
  }
}

// Enciende o apaga cada LED en una sola llamada
void ponerLuces(int rojo, int ambar, int verde) {
  digitalWrite(LED_ROJO, rojo);
  digitalWrite(LED_AMBAR, ambar);
  digitalWrite(LED_VERDE, verde);
}

// Secuencia completa de cruce de peatones
void cruzar() {
  delay(1000);                    // Pequeña espera antes de cambiar
  ponerLuces(LOW, HIGH, LOW);     // Ámbar
  Serial.println("Ambar");
  delay(TIEMPO_AMBAR);

  ponerLuces(HIGH, LOW, LOW);     // Rojo para vehículos: cruzan los peatones
  Serial.println("Rojo: peatones cruzando");
  for (int i = 0; i < NUM_PITIDOS; i++) {
    tone(ZUMBADOR, 880, 200);     // Pitido de 200 ms a 880 Hz
    delay(800);
  }

  ponerLuces(LOW, LOW, HIGH);     // Vuelve el verde
  Serial.println("Verde");
}
