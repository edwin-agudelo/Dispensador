#include <Servo.h>

// Constantes
const int ABRIR = 125;
const int CERRAR = 210;
const int TOPER = 500;
const int sensorPin = 8;

// Servomotor
Servo miServo;

// Variables
int estado = 0; // 0 - Cerrado -- 1 - Abierto
int sensor;

void setup() {
  pinMode(sensorPin, INPUT);
  miServo.attach(9);
  miServo.write(0);
  
  // Just to test
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  sensor = digitalRead(sensorPin);
  if (sensor == LOW) {
    digitalWrite(LED_BUILTIN, HIGH);
    if(estado == 0) {
      estado = 1;
      miServo.write(ABRIR);
      delay(TOPER);
      miServo.write(CERRAR);
      delay(TOPER);
      miServo.write(0);
    }
  }
  else {
    digitalWrite(LED_BUILTIN, LOW);
    if(estado == 1) {
      estado = 0;
    }
  }
  
}
