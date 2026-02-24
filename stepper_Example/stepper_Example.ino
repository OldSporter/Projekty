#include <Stepper.h>

const int stepsPerRevolution = 2048;  // liczba kroków na obrót dla 28BYJ-48
const int rolePerMinute = 8;           // prędkość obrotowa w RPM (bezpieczna wartość)

// Definicja pinów sterujących silnikiem krokowym przez ULN2003
const int pin1 = 8;
const int pin2 = 10;
const int pin3 = 9;
const int pin4 = 11;

// Inicjalizacja biblioteki Stepper z pinami w odpowiedniej kolejności
Stepper myStepper(stepsPerRevolution, pin1, pin3, pin2, pin4);

void setup() {
  myStepper.setSpeed(rolePerMinute);
  Serial.begin(9600);

  // Ustaw piny jako wyjścia
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);

  // Na początku wyłącz cewki
  //disableCoils();
}

void loop() {
  Serial.println("Clockwise");
  myStepper.step(stepsPerRevolution);  // 1 obrót w prawo
  delay(100);
  //disableCoils();                      // wyłącz cewki po ruchu

  delay(1000);

  Serial.println("Counterclockwise");
  myStepper.step(-stepsPerRevolution); // 1 obrót w lewo
  delay(100);
  //disableCoils();                      // wyłącz cewki po ruchu

  delay(1000);
}

// Funkcja wyłączająca cewki silnika (ustawia piny LOW)
/*void disableCoils() {
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  digitalWrite(pin3, LOW);
  digitalWrite(pin4, LOW);
}*/
