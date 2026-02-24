int analogPin = A0;
float volts = 0;
float trueVolts;
int delayTime = 500;

void setup(){
  pinMode(analogPin, INPUT);
  Serial.begin(9600);
}
void loop(){
  volts = analogRead(analogPin);
  trueVolts = (volts*5.)/1023.;
  Serial.println(trueVolts);
  delay(delayTime);
  }