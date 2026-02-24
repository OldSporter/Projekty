int pushPin1 = 12;
int stateLed1 = 0;

int pushPin2 = 11;
int stateLed2 = 0;

int redLed1 = 8;
int redLed2 = 6;
int yellowLed1 = 9;
int yellowLed2 = 5;
int greenLed1 = 10;
int greenLed2 = 4;

int delayTime = 500;

void setup(){
  pinMode(pushPin1, INPUT_PULLUP);
  pinMode(pushPin2, INPUT_PULLUP);
  pinMode(redLed1, OUTPUT);
  pinMode(redLed2, OUTPUT);
  pinMode(yellowLed1, OUTPUT);
  pinMode(yellowLed2, OUTPUT);
  pinMode(greenLed1, OUTPUT);
  pinMode(greenLed2, OUTPUT);
  Serial.begin(9600);
}
void loop(){
  //1 raz na początku po resecie arduino, 1 naciśnięcie przycisku po lewej stronie
  if(stateLed1 == 0 && !stateLed2 == 1){
    if(digitalRead(pushPin1) == 0 && digitalRead(pushPin2) == 1){  
      digitalWrite(greenLed1,HIGH);
      stateLed1 = 1;
      if(stateLed1 == 1){
        digitalWrite(redLed2,HIGH);
      }
    }
  }
  //1 raz na początku po resecie arduino, 1 naciśnięcie przycisku po prawej stronie
  if(stateLed2 == 0 && !stateLed1 == 1){
    if(digitalRead(pushPin2) == 0 && digitalRead(pushPin1) == 1){ 
      digitalWrite(greenLed2, HIGH);
      stateLed2 = 1;
      if(stateLed2 == 1){
        digitalWrite(redLed1, HIGH);
      }
    }
  }
  //kiedy lewy przycisk był zapalony pierwszy, potem prawy naciśnięty  
  if(stateLed1 == 1 && digitalRead(pushPin2) == 0 && digitalRead(pushPin1) == 1){
      digitalWrite(greenLed1, LOW);
      delay(delayTime);
      digitalWrite(yellowLed1, HIGH);
      delay(delayTime);
      digitalWrite(yellowLed1, LOW);
      delay(delayTime);
      digitalWrite(redLed1, HIGH);
      delay(delayTime);
      digitalWrite(redLed2, LOW);
      delay(delayTime);
      digitalWrite(yellowLed2, HIGH);
      delay(delayTime);
      digitalWrite(yellowLed2, LOW);
      delay(delayTime);
      digitalWrite(greenLed2, HIGH);
      stateLed2 = 1;
      stateLed1 = 0;
  }
  //kiedy prawy przycisk był zapalony pierwszy, potem lewy naciśnięty  
  if(stateLed2 == 1 && digitalRead(pushPin1) == 0 && digitalRead(pushPin2) == 1){
      digitalWrite(greenLed2, LOW);
      delay(delayTime);
      digitalWrite(yellowLed2, HIGH);
      delay(delayTime);
      digitalWrite(yellowLed2, LOW);
      delay(delayTime);
      digitalWrite(redLed2, HIGH);
      delay(delayTime);
      digitalWrite(redLed1, LOW);
      delay(delayTime);
      digitalWrite(yellowLed1, HIGH);
      delay(delayTime);
      digitalWrite(yellowLed1, LOW);
      delay(delayTime);
      digitalWrite(greenLed1, HIGH);
      stateLed1 = 1;
      stateLed2 = 0;
      
  }
}