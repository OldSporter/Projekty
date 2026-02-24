#include <Stepper.h>
int pushPin = 12;
int buttonOld = 1;
int buttonNew;
int delayTime = 500;
int stepsPer = 2048; //obroty
int motSpeed = 15; //szybkosc
int stateStep = 1; //1-obrót w jedną stronę

Stepper myStepper(stepsPer,8,10,9,11);

void setup(){
  Serial.begin(9600);
  pinMode(pushPin, INPUT_PULLUP);
  myStepper.setSpeed(motSpeed);
}
void loop(){
  buttonNew = digitalRead(pushPin);
  Serial.println(buttonNew);
  if(buttonOld ==   1 && buttonNew == 0){
    stateStep = stateStep *(-1); //clockwise, zmiana kierunku ruchu steppera
  }
  myStepper.step(stateStep*1);
}