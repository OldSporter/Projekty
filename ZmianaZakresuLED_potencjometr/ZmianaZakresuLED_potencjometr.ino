int analogPin = A0;//Potencjometr obrotowy
int redPin = 9;
int yellowPin = 10;
int greenPin = 11;
float volts = 0;
float trueVolts;
int delayTime = 500;

void setup(){
  pinMode(analogPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  Serial.begin(9600);
}
void loop(){
  volts = analogRead(analogPin);
  trueVolts = (5.*volts)/1023.;
  Serial.println(trueVolts);

  if(trueVolts<3){
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
    digitalWrite(yellowPin, LOW);
  }
  else if(trueVolts>3 && trueVolts<4){
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, LOW);
    digitalWrite(yellowPin, HIGH);
  }
  else{
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
    digitalWrite(yellowPin, LOW);
  }
  delay(delayTime);
}