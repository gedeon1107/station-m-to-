#include <LiquidCrystal_I2C.h>
#include<DHT.h>
#include <Wire.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
#define DHTPIN   2       // ou D1, D0 selon ton câblage
#define DHTTYPE  DHT11 
DHT dht(DHTPIN, DHTTYPE);
int led1=14;//d5
int led2=12;//d6
void setup() {
 Wire.begin(5,4);
 lcd.begin(16,2);
 dht.begin();
 lcd.clear();
 lcd.backlight();
  // put your setup code here, to run once:
}
void loop() {
  float h = dht.readHumidity();
float t = dht.readTemperature();
 lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Temp:");
  lcd.print(t);
  lcd.setCursor(0,1);
  lcd.print("Hum:");
  lcd.print(h);
  delay(2000);
 if(t>24){
  digitalWrite(led1,HIGH);
 } if(t>24){
  digitalWrite(led2,HIGH);
 }if(t>35){
  buzzer(tone);
 }
}
