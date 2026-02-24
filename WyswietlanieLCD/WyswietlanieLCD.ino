#include <LiquidCrystal.h> //dołączenie biblioteki

const int rs = 12, en=11, d4 = 5, d5 = 4, d6 = 3, d7 = 2; //przypisanie numerow pinow do zlacz led
LiquidCrystal lcd(rs, en , d4, d5, d6, d7); //tworze konstuktora o nazwie lcd
void setup() {
  lcd.begin(16, 2); //inicjacja wyswietlacz o 16 znakach i 2 liniach
  lcd.home(); //ustawienie kursora na pozycji 0,0
  lcd.print("Bardzo lubie");
  lcd.setCursor(0,1);
  lcd.print("placki taty");
  }
void loop() {
 
}
