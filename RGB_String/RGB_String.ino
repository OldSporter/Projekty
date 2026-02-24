int redPinRGB = 11;
int greenPinRGB = 10;
int bluePinRGB = 9;
int delayTime = 500;
String message="Hello, pick your color:";
String answer="Here, that's your color-";
String myColor;


void setup(){
  Serial.begin(9600);
  pinMode(redPinRGB, OUTPUT);
  pinMode(greenPinRGB, OUTPUT);
  pinMode(bluePinRGB, OUTPUT);
}
void loop(){
Serial.println(message);
  while(Serial.available()==0){

  }
myColor=Serial.readString();
Serial.println(answer+" "+myColor);
if(myColor=="red"){
  digitalWrite(redPinRGB,HIGH);
  digitalWrite(greenPinRGB,LOW);
  digitalWrite(bluePinRGB,LOW);
}
else if(myColor=="green"){
  digitalWrite(redPinRGB,LOW);
  digitalWrite(greenPinRGB,HIGH);
  digitalWrite(bluePinRGB,LOW);
}
else if(myColor=="blue"){
  digitalWrite(redPinRGB,LOW);
  digitalWrite(greenPinRGB,LOW);
  digitalWrite(bluePinRGB,HIGH);
}
else if(myColor=="aqua"){
  analogWrite(redPinRGB,3);
  analogWrite(greenPinRGB,227);
  analogWrite(bluePinRGB,252);
}
}