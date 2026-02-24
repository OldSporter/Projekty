int redPin = 13;
int greenPin = 12;
int bluePin = 11;

int delayTime = 10;
int delayTime2= 30;
void setup(){
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}
void loop(){
for(int green = 0; green < 151;green++ ){ //czerwony -> pomarańczowy
  setColor(255, green, 0);
  delay(delayTime2);
}
for(int green = 151; green < 256;green++ ){ //pomarańczowy -> żółty
  setColor(255, green, 0);
  delay(delayTime);
}
for(int red = 0; red < 256; red++){ //zółty-zielony
  setColor(255-red,255, 0);
  delay(delayTime);
}
for(int blue= 0; blue< 256; blue++){ //zielony -> lekko_niebieski
  setColor(0,255,blue);
  delay(delayTime);
}
for(int green = 0; green< 256; green++){ //lekko_niebieski ->ciemno_niebieski
  setColor(0,255-green, 255);
  delay(delayTime);
}
for(int red = 0; red<256; red++){ //ciemno_niebieski -> purpura
  setColor(red, 0, 255);
  delay(delayTime);
}
for(int blue = 0; blue<256; blue++){ //purpura -> czerwony
  setColor(255, 0, 255-blue);
  delay(delayTime);
}

}
void setColor(int red, int green, int blue){
  analogWrite(redPin, red);
  analogWrite(greenPin, green);
  analogWrite(bluePin, blue);
}
