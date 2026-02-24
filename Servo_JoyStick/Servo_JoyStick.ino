#include <Servo.h>
int servoPin = 7;
int activeBuzzer = 12;
Servo myServo;
int VRx = A0;
int VRy = A1;
int SW = 2;
int xVal;
int yVal;
int sVal;
int angle;
int delayTime = 300;
int delayTime2 = 50;

void setup(){
  pinMode(VRx, INPUT);
  pinMode(VRy, INPUT);
  pinMode(SW, INPUT);
  pinMode(activeBuzzer, OUTPUT);
  pinMode(servoPin, OUTPUT);
  Serial.begin(9600);
  digitalWrite(SW, HIGH);
  myServo.attach(servoPin);
}
void loop(){
  angle = (90./492.)*xVal - (585./82.);
  xVal = analogRead(VRx);
  yVal = analogRead(VRy);
  sVal = digitalRead(SW);
  delay(delayTime);
  Serial.print("X Value = ");
  Serial.print(xVal);
  Serial.print(" Y Value = ");
  Serial.print(yVal);
  Serial.print(" Switch state is: ");
  Serial.print(sVal);
  Serial.print(" Angle position is: ");
  Serial.println(angle);
  myServo.write(angle);
  delay(delayTime);

  while(sVal == 0){
    sVal = digitalRead(SW);
    digitalWrite(activeBuzzer, HIGH);
  }
  digitalWrite(activeBuzzer, LOW);
}