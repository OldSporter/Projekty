int buttonPin = 2;
bool stan = 0;
int delayTime = 20;
void setup() {
  pinMode(buttonPin, INPUT_PULLUP); //podlaczęnie rezystora pull_up
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  if(Sprawdzanie(buttonPin)){
    delay(delayTime);
      if(digitalRead(buttonPin) == LOW){
        stan = !stan;
        digitalWrite(13,stan);
      delay(200);
    }
  }
}
bool Sprawdzanie (int button){  //[potrzebuje tego aby dopisać numer pinu
    if(digitalRead(button) == LOW){
    delay(delayTime);
      if(digitalRead(button) == LOW){
        return true;
  }
}
return false;
  }