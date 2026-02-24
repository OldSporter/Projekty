int redPin = 11;
int myNumber;
int delayTime = 250;
int delayTime2 = 1000;
int x=1;
String msg = "How many blinks do you want:";
String msg2 = "Your LED diode is blinking:";
void setup(){
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
}
void loop(){
Serial.println(msg);
 while(Serial.available()==0){

 }
myNumber = Serial.parseInt();
Serial.print(msg2);
Serial.println(myNumber);
  /*for(x=1; x<=myNumber;x++){ 
    digitalWrite(redPin, HIGH);  //Wersja z pętlą for
    delay(delayTime);
    digitalWrite(redPin, LOW);
    delay(delayTime);
}*/
while(x<=myNumber){  //Wersja z pętla while
  x++;
    digitalWrite(redPin, HIGH);
    delay(delayTime);
    digitalWrite(redPin, LOW);
    delay(delayTime);
}
}