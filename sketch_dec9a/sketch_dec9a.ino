int trigPin = 7;
int echoPin = 6;
int pingTravelTime;

float speedOfSound = 343.05;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(10);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  pingTravelTime = pulseIn(echoPin, HIGH);

  distance = (speedOfSound * pingTravelTime/1000000) / 2.;
  Serial.println(distance, 3);
  delay(25);
}
