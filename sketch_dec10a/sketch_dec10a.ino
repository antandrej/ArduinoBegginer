#include <LiquidCrystal_I2C.h>

int trigPin = 7;
int echoPin = 6;

int buttonPin = 8;

float speedOfSound = 343.05;
float distance;
unsigned long pingTravelTime;

bool buttonPress;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  buttonPress = digitalRead(buttonPin);

  if (buttonPress == 0) {
    lcd.setCursor(0, 0);
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    pingTravelTime = pulseIn(echoPin, HIGH, 30000);
    distance = (pingTravelTime * 0.000001f) * speedOfSound * 0.5f * 100.0f;
    lcd.print(distance, 2);
    lcd.print(" cm    ");

    delay(150);
  }
}
