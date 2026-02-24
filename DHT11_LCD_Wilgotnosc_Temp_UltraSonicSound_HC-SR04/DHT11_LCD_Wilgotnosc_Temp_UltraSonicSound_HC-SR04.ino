#include "DHT.h"
#include <LiquidCrystal.h>
#define Type DHT11
int sensePin=10;
DHT HT(sensePin,Type);
float humidity;
float tempC;
float tempF;
int delayTime = 500;
const int rs = 12, en = 11, d4 = 7, d5 = 6, d6 = 5, d7 = 4, Trigger = 2, Echo = 3;
int pingTravelTime;
LiquidCrystal lcd(rs,en,d4,d5,d6,d7);

void setup() {
Serial.begin(9600);
HT.begin();
lcd.begin(16,2);
delay(delayTime);

pinMode(Trigger, OUTPUT);
pinMode(Echo, INPUT); //mierzenie 
}

void loop() {
sensor(); 

humidity=HT.readHumidity();
tempC=HT.readTemperature();
tempF=HT.readTemperature(true);

Serial.print("Humidity: ");
Serial.print(humidity);
Serial.print("% Temperature ");
Serial.print(tempC);
Serial.print(" C ");
Serial.print(tempF);
Serial.println(" F ");
delay(delayTime);
lcd.setCursor(0,0);
lcd.print("Humidity: ");
lcd.print(humidity);
lcd.print("%");
lcd.setCursor(0,1);
lcd.print("T:");
lcd.print(tempC);
lcd.print("C ");
lcd.print(tempF);
lcd.print("F");
delay(delayTime);
}
void sensor(){
  digitalWrite(Trigger, LOW); //impuls zaczyna się od stanu niskiego, potem wysoki, znowu niski, jest PWM, tworzy się puls
  delayMicroseconds(10); //muszę ustawić ten czas wyzwalania
  digitalWrite(Trigger, HIGH);
  delayMicroseconds(10); 
  digitalWrite(Trigger, LOW);
  pingTravelTime = pulseIn(Echo,HIGH);
  delay(25);
  Serial.println(pingTravelTime);
}
