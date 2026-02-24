int redPin = 6;
int buttonPin1 = 13;
int buttonPin2 = 12;
int pinVar1;
int pinVar2;
int delayTime = 100;
int LEDbright = 0;

void setup(){
  pinMode(redPin, OUTPUT);
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
  Serial.begin(9600);
}
void loop(){
  pinVar1 = digitalRead(buttonPin1);
  pinVar2 = digitalRead(buttonPin2);

  if(pinVar1 == 0 ){
    LEDbright = LEDbright + 15;
  }
  if(LEDbright > 255){
      LEDbright = 255;
  }
  if(pinVar2 == 0){
    LEDbright = LEDbright - 15;
  }
  if(LEDbright < 0){
    LEDbright = 0;
  }
    analogWrite(redPin,LEDbright);
    Serial.println(LEDbright);
    delay(delayTime);
 }
