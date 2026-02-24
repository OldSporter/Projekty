#include "DHT.h"
#include <LiquidCrystal.h>
#define Type DHT11
int sensePin=4;
DHT HT(sensePin,Type);
float humidity;
float tempC;
float tempF;
int delayTime = 500;
const int rs = 5, en = 6, d4 = 7, d5 = 8, d6 = 9, d7 = 10;
LiquidCrystal lcd(rs,en,d4,d5,d6,d7);

void setup() {
Serial.begin(9600);
HT.begin();
lcd.begin(16,2);
delay(delayTime);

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
