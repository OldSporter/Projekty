int buttonPin1 = 6;
int buttonPin2 = 5;
int buttonPin3 = 4;

int redPin = 11;
int greenPin = 10;
int bluePin = 9;

int delayTime = 20;
int red = 0;
int green = 0;
int blue = 0;

void setup(){
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
  pinMode(buttonPin3, INPUT_PULLUP);

  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}
void loop(){
  if(Sprawdzenie(buttonPin1)){ //kiedy jest prawda, czyli kiedy warunek jest spełniony realizowane jest w pętli
    red++; 
    if(red>255){
      red = 0;
    }
  }
  if(Sprawdzenie(buttonPin2)){
    green++;
    if(green>255){
      green = 0;
    }
  }
  if(Sprawdzenie(buttonPin3)){
    blue++;
    if(blue>255){
      blue = 0;
    }
  }
  setColor(red, green, blue);
  delay(delayTime);
  }
void setColor(int red, int green, int blue){
  analogWrite(redPin, red);
  analogWrite(bluePin, blue);
  analogWrite(greenPin, green);
}
bool Sprawdzenie(int button){ //funkcja odpowiedzialna za obsługę przycisku
 if(digitalRead(button) == LOW){ //sprawdzanie czy pin jest w stanie niskim
    delay(delayTime); //ten czas jest ważny w celu sprawdzenia tego stanu
      if(digitalRead(button) == LOW){
        return true; //jeżeli dwa te if-y będą poprawne, wtedy zwraca prawdę
  }
 }
    return false; //inaczej else, trzeba else, aby zgasić diodę
 }