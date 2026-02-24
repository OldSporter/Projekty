int greenPin = 11;
int analogPin = A0;
float volts = 0 ;
float trueVolts;
int delayTime = 500;

void setup(){
  pinMode(greenPin, OUTPUT);
  pinMode(analogPin, INPUT);
  Serial.begin(9600);
}
void loop(){
  volts = analogRead(analogPin);
  trueVolts = (255./1023.)*volts; //led ma wartosc od 0 do 255, a analog ma od 0 do 1023, trzeba to przekonwertować, za pomocą wykresu oraz funkcji liniowej
  Serial.println(trueVolts);
  analogWrite(greenPin,trueVolts);
  delay(delayTime);
}