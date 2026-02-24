int photoRes = A0;
int redPin = 11;
int greenPin = 10;
int photoVal;
int delayTime = 1000;
void setup(){
  pinMode(photoRes, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.begin(9600);
}
void loop(){
  Serial.println(photoVal);
  photoVal = analogRead(photoRes);
  if(photoVal>800){
    digitalWrite(redPin, LOW);
    digitalWrite(greenPin, HIGH);
  }
  else if(photoVal<800){
    digitalWrite(redPin, HIGH);
    digitalWrite(greenPin, LOW);
  }
  //max Vin =847 -zapalone
  //min Vin =700- zgaszone
}