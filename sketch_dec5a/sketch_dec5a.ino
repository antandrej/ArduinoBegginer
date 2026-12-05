#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

float num1;
float num2;
float num3;
String operation;

void setup() {
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
}

void loop() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("First number: ");
  while (Serial.available() == 0) {
  }
  num1 = Serial.parseFloat();
  lcd.clear();

  lcd.print("Second number: ");
  while (Serial.available() == 0) {
  }
  num2 = Serial.parseFloat();
  lcd.clear();

  lcd.print("Operation");
  lcd.setCursor(0, 1);
  lcd.print("(+,-,/,*): ");
  while (Serial.available() == 0) {
  }
  operation = Serial.readString();
  lcd.clear();

  if (operation == "+") {
    num3 = num1 + num2;
    lcd.print(num1);
    lcd.print(" + ");
    lcd.print(num2);
    lcd.print(" = ");
    lcd.print(num3);
    delay(1500);
    lcd.setCursor(0, 1);
    lcd.print("Continue ?");
    while (Serial.available() == 0) {
    }
    while (Serial.available() > 0) {
      Serial.read();
    }
  } else if (operation == "-") {
    num3 = num1 - num2;
    lcd.print(num1);
    lcd.print(" - ");
    lcd.print(num2);
    lcd.print(" = ");
    lcd.print(num3);
    delay(1500);
    lcd.setCursor(0, 1);
    lcd.print("Continue ?");
    while (Serial.available() == 0) {
    }
    while (Serial.available() > 0) {
      Serial.read();
    }
  } else if (operation == "/") {
    num3 = num1 / num2;
    lcd.print(num1);
    lcd.print(" / ");
    lcd.print(num2);
    lcd.print(" = ");
    lcd.print(num3);
    delay(1500);
    lcd.setCursor(0, 1);
    lcd.print("Continue ?");
    while (Serial.available() == 0) {
    }
    while (Serial.available() > 0) {
      Serial.read();
    }
  } else if (operation == "*") {
    num3 = num1 * num2;
    lcd.print(num1);
    lcd.print(" * ");
    lcd.print(num2);
    lcd.print(" = ");
    lcd.print(num3);
    delay(1500);
    lcd.setCursor(0, 1);
    lcd.print("Continue ?");
    while (Serial.available() == 0) {
    }
    while (Serial.available() > 0) {
      Serial.read();
    }
  } else {
    lcd.print("Wrong operation");
    delay(1500);
    lcd.setCursor(0, 1);
    lcd.print("Continue ?");
    while (Serial.available() == 0) {
    }
    while (Serial.available() > 0) {
      Serial.read();
    }
  }
}
