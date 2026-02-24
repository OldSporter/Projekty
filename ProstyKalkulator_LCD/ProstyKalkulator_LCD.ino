#include <LiquidCrystal.h>
const int rs = 11, e = 10, d4 = 7, d5 = 6, d6 = 5, d7 = 4;
LiquidCrystal lcd(rs,e,d4,d5,d6,d7);
int delayTime = 1000;
float firstNum, secondNum, answer;
String operacja;

void setup(){
  lcd.begin(16,2);
  Serial.begin(9600);
}
void loop(){
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Kalkulator");
  delay(delayTime);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Podaj pierwsza");
  lcd.setCursor(0,1);
  lcd.print("liczbe:");
    while(Serial.available() == 0){
  }
  firstNum = Serial.parseFloat();
  Serial.println(firstNum);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Podaj druga");
  lcd.setCursor(0,1);
  lcd.print("liczbe:");
    while(Serial.available() == 0){
  }
  secondNum = Serial.parseFloat();
  Serial.println(secondNum);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Podaj operacje");
    while(Serial.available() == 0){
  }
  operacja = Serial.readString();
  Serial.println(operacja);
  
  if(operacja == "+"){
    answer = firstNum + secondNum;
  }
  if(operacja == "-"){
    answer = firstNum - secondNum;
  }
  if(operacja == "*"){
    answer = firstNum * secondNum;
  }
  if(operacja == "/"){
    answer = firstNum / secondNum;
  }
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(firstNum + operacja + secondNum + "="+ answer);
  Serial.println(firstNum + operacja + secondNum + "="+ answer);
  while(Serial.available() == 0){

  }
}