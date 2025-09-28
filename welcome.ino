#include<LiquidCrystal.h>
LiquidCrystal lcd(D0,D1,D2,D3,D4,D5);// RS EN D4 D5 D7
void setup()
{
  lcd.begin(16,2);//display type declaration
}
void loop()
{
  lcd.setCursor(4,0);
  lcd.print("WELCOME.");
  delay(2000);
  lcd.clear();
  lcd.setCursor(6,0);
  lcd.print("PEC.");
  lcd.setCursor(6,1);
  lcd.print("CLG.");
  delay(2000);
  lcd.clear();
  lcd.setCursor(6,0);
  lcd.print("ECE.");
  lcd.setCursor(6,1);
  lcd.print("DEPT");
  delay(2000);
  lcd.clear();
  lcd.setCursor(6,0);
  lcd.print("HARI");
  lcd.setCursor(6,1);
  lcd.print("1111");
  delay(2000);
  lcd.clear();
  lcd.setCursor(6,0);
  lcd.print("MUNI");
  lcd.setCursor(6,1);
  lcd.print("2222");
  delay(2000);
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("BHARATH.");
  lcd.setCursor(6,1);
  lcd.print("3333");
  delay(2000);
  lcd.clear();
  lcd.setCursor(6,0);
  lcd.print("RAM.");
  lcd.setCursor(6,1);
  lcd.print("4444");
  delay(2000);
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("<thank u>");
  delay(2000);
  lcd.clear(); 
  
}