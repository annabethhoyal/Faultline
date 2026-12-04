#include <Arduino.h>
#include <LiquidCrystal.h>

const int rs = 22, en = 23, d4 = 43, d5 = 42, d6 = 41, d7 = 40;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
// Ultrasonic sensor pins
const int trigPin = 8;
const int echoPin = 9;

void setup() {
  Serial.begin(115200);

  // Set up ultrasonic pins
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Set up the LCD's number of columns and rows
  lcd.begin(16, 2);
  lcd.print("Depth:");
}

void loop() {
  // Clear the trigPin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);

  // Calculate distance in centimeters,
  float distance = constrain(((duration * 0.0343) / 2.0), 1, 50); //actual physical distance
  float toPD = ((distance)-1)/49; //val going to dp (0-1)
  float depth = (toPD*3500)+13000; //imaginary depth of brittle/ductile transition

  Serial.println(toPD);

  lcd.setCursor(0, 1);
  {
    lcd.print(depth, 0);
    lcd.print(" km          ");
  }

  delay(20);
}
