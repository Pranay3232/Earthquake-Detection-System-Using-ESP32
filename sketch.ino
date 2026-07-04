#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <LiquidCrystal_I2C.h>

// Create objects
Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Pin definitions
const int LED_PIN = 2;
const int BUZZER_PIN = 15;

// Variables
float previousMagnitude = -1.0;
const float THRESHOLD = 1.5;      // Earthquake detection threshold
const float CHANGE_LIMIT = 0.05;  // Minimum change to update LCD

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  Wire.begin(21, 22);

  lcd.init();
  lcd.backlight();

  // Initialize MPU6050
  if (!mpu.begin()) {
    lcd.setCursor(0, 0);
    lcd.print("MPU6050 Error");
    Serial.println("MPU6050 not found!");

    while (1) {
      delay(10);
    }
  }

  // Welcome Screen
  lcd.setCursor(0, 0);
  lcd.print("Earthquake");
  lcd.setCursor(0, 1);
  lcd.print("Detection Sys");
  delay(2000);
  lcd.clear();
}

void loop() {

  // Read sensor values
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  // Calculate total acceleration
  float ax = a.acceleration.x;
  float ay = a.acceleration.y;
  float az = a.acceleration.z;

  float totalAcc = sqrt(ax * ax + ay * ay + az * az);

  // Estimated Magnitude
  float magnitude = totalAcc / 9.81;

  // Update only if magnitude changes
  if (abs(magnitude - previousMagnitude) >= CHANGE_LIMIT) {

    Serial.print("Magnitude: ");
    Serial.println(magnitude, 2);

    lcd.clear();

    if (magnitude >= THRESHOLD) {

      digitalWrite(LED_PIN, HIGH);
      tone(BUZZER_PIN, 1000);

      lcd.setCursor(0, 0);
      lcd.print("EARTHQUAKE!");

      lcd.setCursor(0, 1);
      lcd.print("Mag:");
      lcd.print(magnitude, 2);

    } else {

      digitalWrite(LED_PIN, LOW);
      noTone(BUZZER_PIN);

      lcd.setCursor(0, 0);
      lcd.print("System Normal");

      lcd.setCursor(0, 1);
      lcd.print("Mag:");
      lcd.print(magnitude, 2);
    }

    previousMagnitude = magnitude;
  }

  delay(200);
}