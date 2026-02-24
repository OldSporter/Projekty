//Active buzzer
int buzz = 8;
int potPin = A0;
int potVal;
int delayTime = 50;

void setup(){
  pinMode(buzz, OUTPUT);
  pinMode(potPin, INPUT);
  Serial.begin(9600);
}
void loop(){
  potVal = analogRead(potPin);
  Serial.println(potVal);
  /*if(potVal>900){ //generates clicking sound
    digitalWrite(buzz, HIGH);
    delay(delayTime);
    digitalWrite(buzz, LOW);
  }*/
  while(potVal>900){
    potVal = analogRead(potPin);
    digitalWrite(buzz, HIGH);
    Serial.println(potVal);
  }
  digitalWrite(buzz, LOW);
}