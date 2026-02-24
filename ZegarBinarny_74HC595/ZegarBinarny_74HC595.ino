const int DATA = 11;
const int LATCH = 10;
const int CLOCK = 9;
int delayTime = 250;
byte LEDs1; //HEX-szesnastkowy ff-15, 1111 x 1111
byte LEDs2 = 0xFF;
void setup(){
  pinMode(DATA, OUTPUT);
  pinMode(LATCH, OUTPUT);
  pinMode(CLOCK, OUTPUT);
}
void loop(){
  for(LEDs1 = 0x00; LEDs1 <= LEDs2; LEDs1 = LEDs1 + 0x01 ){
  digitalWrite(LATCH, LOW); //ustalam stan niski, po to abym mógł przekazać dane, jest to rodzaj startu
  shiftOut(DATA,CLOCK,MSBFIRST, LEDs1); //Least significant byte najpierw- kierunek z prawej do lewej, Most significant byte z lewej do prawej, przejścia
  digitalWrite(LATCH, HIGH);
  delay(delayTime);
  }
}