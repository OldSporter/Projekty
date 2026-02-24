void setup() {
  // put your setup code here, to run once:

}
int pin;
void loop() {
  if(pin = 3){
      digitalWrite(pin, HIGH);
      delay(100);
      digitalWrite(pin, LOW);
      delay(100);
    }
  for(pin = 2; pin < 7; pin++){
    digitalWrite(pin, HIGH);
    delay(200);
    digitalWrite(pin, LOW);
    delay(200);
    }
  for(pin = 6; pin > 1; pin--){
    digitalWrite(pin, HIGH);
    delay(200);
    digitalWrite(pin, LOW);
    delay(200);
  
  }
}

