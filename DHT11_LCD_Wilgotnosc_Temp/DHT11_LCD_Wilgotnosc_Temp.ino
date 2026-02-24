#include "DHT.h"
#include <LiquidCrystal.h>
#define Type DHT11
int sensePin=4;
DHT HT(sensePin,Type);
float humidity;
float tempC;
float tempF;
int delayTime = 500;
const int rs = 2, en = 3, d4 = 5, d5 = 6, d6 = 7 d7 = 8, Trigger = 2, Echo = 3;
int distance;
float time;
LiquidCrystal lcd(rs,en,d4,d5,d6,d7);

void setup() {
Serial.begin(9600);
HT.begin();
lcd.begin(16,2);
delay(delayTime);

pinMode(Trigger, OUTPUT);
pinMode(Echo, INPUT);
}

void loop() {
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
