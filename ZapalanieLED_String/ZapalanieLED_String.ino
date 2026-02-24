String question="What LED diode do you want to turn on?";
String response ="You pick LED diode:";
String myString;
int delayTime = 1000;
int redPin = 11;
int bluePin = 10;
int greenPin = 9;

void setup(){
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}
void loop(){
  Serial.println(question);
    while(Serial.available()==0){
    }
  myString = Serial.readString();  
  Serial.println(response + " "+ myString);
    if(myString=="red" || myString=="RED"){
      digitalWrite(redPin, HIGH);
      delay(delayTime);
      digitalWrite(redPin,LOW);
      digitalWrite(greenPin, LOW);
      digitalWrite(bluePin, LOW);
    }
    if(myString=="blue" || myString=="BLUE"){
      digitalWrite(bluePin, HIGH);
      delay(delayTime);
      digitalWrite(bluePin,LOW);
      digitalWrite(redPin,LOW);
      digitalWrite(greenPin,LOW);
    }
    if(myString=="green" || myString=="GREEN"){
      digitalWrite(greenPin, HIGH);
      delay(delayTime);
      digitalWrite(greenPin,LOW);
      digitalWrite(redPin,LOW);
      digitalWrite(bluePin,LOW);
    }
}