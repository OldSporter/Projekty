int redPin = 11;
int buttonPin = 12;
int buttonOld = 1;
int buttonNew;
int delayTime = 50;
int stateLed= 0;

void setup(){
  pinMode(redPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}
void loop(){
  buttonNew = digitalRead(buttonPin);
  Serial.println(buttonNew);
  if(buttonOld == 0 && buttonNew == 1 ){
    if(stateLed == 0){
      digitalWrite(redPin, HIGH);
      stateLed = 1;
    }
    else{
      digitalWrite(redPin, LOW);
      stateLed = 0;
    }
  }
  buttonOld = buttonNew;
}