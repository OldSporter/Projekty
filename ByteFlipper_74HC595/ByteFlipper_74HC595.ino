const int DATA = 11;
const int LATCH = 10;
const int CLOCK = 9;
int delayTime = 250;
byte myByte = 0x2F;
byte myByteFlip;
void setup(){
  pinMode(DATA, OUTPUT);
  pinMode(LATCH, OUTPUT);
  pinMode(CLOCK, OUTPUT);
}
void loop(){
  digitalWrite(LATCH, LOW); //ustalam stan niski, po to abym mógł przekazać dane, jest to rodzaj startu
  shiftOut(DATA,CLOCK,LSBFIRST, myByte); //Least significant byte najpierw- kierunek z prawej do lewej, Most significant byte z lewej do prawej, przejścia
  digitalWrite(LATCH, HIGH);
  delay(delayTime);
  myByteFlip = 255 - myByte;
  digitalWrite(LATCH, LOW);
  shiftOut(DATA,CLOCK,LSBFIRST, myByteFlip); 
  digitalWrite(LATCH, HIGH);
  delay(delayTime);
}