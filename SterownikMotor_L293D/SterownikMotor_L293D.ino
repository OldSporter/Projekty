//użyty sterownik motora L293D
int motorSpeed = 3;
int motorVar = 0; //PWM 0-255
int dir1 = 4;
int dir2 = 5;
int tiltPin = 2;
int tiltVar;
int delayTime = 500;

void setup(){
  pinMode(motorSpeed, OUTPUT);
  pinMode(dir1, OUTPUT);
  pinMode(dir2, OUTPUT);
  pinMode(tiltPin, INPUT_PULLUP);
}
void loop(){
  tiltVar = digitalRead(tiltPin);
  digitalWrite(dir1, LOW); //clockwise
  digitalWrite(dir2, HIGH);
  if(tiltVar == 0){
    analogWrite(motorSpeed, motorVar);
  }
  if(tiltVar == 1){
    analogWrite(motorSpeed, 0);
  }
}