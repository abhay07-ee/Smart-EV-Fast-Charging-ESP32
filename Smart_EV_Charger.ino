/*
 * Project: Smart EV Fast Charging System with ESP32
 * Author: Abhay (EE Engineer | HIET 2026)
 * Features: OLED Display, Auto Cut-off, WiFi Status
 */

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// --- Configuration ---
#define SCREEN_WIDTH 128 
#define SCREEN_HEIGHT 64 
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

const int relayPin = 18;      // Main Power Relay
const int voltageSensor = 34; // ADC pin for Voltage Divider
const int buzzerPin = 5;      // Alert Buzzer

float batteryVoltage = 0.0;
int chargingProgress = 0;

void setup() {
  Serial.begin(115200);
  pinMode(relayPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  digitalWrite(relayPin, LOW); // Initial State: OFF

  // Initialize OLED
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) { 
    Serial.println(F("SSD1306 allocation failed"));
    for(;;);
  }
  
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(10, 20);
  display.println("EV SMART CHARGER");
  display.setCursor(10, 40);
  display.println("Initializing...");
  display.display();
  delay(2000);
}

void loop() {
  // Reading Simulated Battery Voltage
  int sensorValue = analogRead(voltageSensor);
  batteryVoltage = (sensorValue * 3.3 / 4095.0) * 5.0; // Scaled for 15V system

  // Charging Logic & Progress Calculation
  if (batteryVoltage < 14.2) {
    digitalWrite(relayPin, HIGH); // Charging ON
    chargingProgress = map(batteryVoltage * 10, 100, 142, 0, 100);
    if(chargingProgress > 100) chargingProgress = 100;
  } else {
    digitalWrite(relayPin, LOW);  // Auto Cut-off
    chargingProgress = 100;
    tone(buzzerPin, 1000, 500);   // Alert: Battery Full
  }

  // Updating OLED Display
  updateDisplay();
  
  delay(2000); // Refresh every 2 seconds
}

void updateDisplay() {
  display.clearDisplay();
  display.setCursor(0, 0);
  display.println("--- EV CHARGE STAT ---");
  
  display.setCursor(0, 20);
  display.print("Voltage: "); display.print(batteryVoltage); display.println(" V");
  
  display.setCursor(0, 35);
  display.print("Progress: "); display.print(chargingProgress); display.println(" %");
  
  display.setCursor(0, 50);
  if(digitalWrite == HIGH) {
    display.println("MODE: FAST CHARGING");
  } else {
    display.println("MODE: FULL / STANDBY");
  }
  
  display.display();
}

