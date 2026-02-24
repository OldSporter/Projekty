int redPin = 9;
int yellowPin = 10;
int greenPin = 11;
int bluePin = 12;
int delayTime = 1500;

void setup(){
pinMode(redPin, OUTPUT);
pinMode(yellowPin, OUTPUT);
pinMode(greenPin, OUTPUT);
pinMode(bluePin, OUTPUT);
}
void loop(){
  for(int i = 0; i < 16; i++){
    digitalWrite(redPin, (i>>0)&1); //przesuniecie o 0 bitow, jest to 1 bit,operator AND-&, sprawdza czy liczba na koncu to 1, jak tak zapala
    digitalWrite(yellowPin, (i>>1)&1);//przesuniecie o 1 bit, sprawdzenie czy dioda jest on czy off
    digitalWrite(greenPin, (i>>2)&1);
    digitalWrite(bluePin, (i>>3)&1);
    delay(delayTime);
  }
}