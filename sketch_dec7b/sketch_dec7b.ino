#include <DHT.h>
#include <LiquidCrystal_I2C.h>
#define Type DHT11

int sensePin = 2;

DHT HT(sensePin, Type);
LiquidCrystal_I2C lcd(0x27, 16, 2);

float humidity;
float tempC;

int setTime = 500;
void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  HT.begin();
  delay(setTime);
}

void loop() {
  lcd.clear();
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();

  lcd.setCursor(0, 0);
  lcd.print("Humidity: ");
  lcd.print(humidity);
  lcd.print("%");

  lcd.setCursor(0, 1);
  lcd.print("Temp C: ");
  lcd.print(tempC, 1);
  lcd.print("C");

  delay(1500);
}
