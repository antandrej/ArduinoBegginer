#include <DHT.h>
#define Type DHT11

int sensePin = 2;
DHT HT(sensePin, Type);

float humidity;
float tempC;
float tempF;

int setTime = 500;
void setup() {
  Serial.begin(9600);
  HT.begin();
  delay(setTime);
}

void loop() {
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);

  Serial.print("Humidity: ");
  Serial.println(humidity);

  Serial.print("Temperature C: ");
  Serial.println(tempC);

  Serial.print("Temperature F ");
  Serial.println(tempF);

  delay(5000);
}
