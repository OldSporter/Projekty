#include <Servo.h>
int servoPin = 9;
int photoPin = A0;
int photoVar;
int angle;
int delayTime = 500;
Servo myServo; //trzeba zdefiniować obiekt servo
//Podlaczenie serwo model SG90, brazowy kabel-masa, czerwony do napiecia +5V, pomaranczowy kabel do sterowanie serwo

void setup(){
  pinMode(servoPin, OUTPUT);
  pinMode(photoPin, INPUT);
  Serial.begin(9600);
  myServo.attach(servoPin);
}
void loop(){
  angle = (9./10.)*photoVar - 360;
  photoVar = analogRead(photoPin);
if(angle>0){
 angle = (9./10.)*photoVar - 360;
 photoVar = analogRead(photoPin);
// Serial.println(photoVar);
 /*delay(delayTime);
  if(photoVar > 550){
  myServo.write(180);
 }
 if(photoVar > 500 && photoVar < 550){ // ramowa zmiana kąta serwo
  myServo.write(90);
 }
  if(photoVar < 500){
  myServo.write(0);
 }*/
Serial.println(angle);
myServo.write(angle); //dynamiczna zmiana kąta serwo
delay(delayTime);
}
}