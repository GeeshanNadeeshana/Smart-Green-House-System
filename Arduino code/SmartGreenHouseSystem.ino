#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_ID_Name"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>
#include "secrets.h"

// Wi-Fi credentials
char ssid[] = "WIFI_SSID";
char pass[] = "WIFI_PASSWORD";

// DHT11 setup
#define DHTPIN 27       
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

// Soil moisture sensor
#define SOIL_PIN 34   

// LDR sensor
#define LDR_PIN 35     

// Ultrasonic sensor
#define TRIG_PIN 12    
#define ECHO_PIN 14    

// Actuators
#define FAN_PIN 16     
#define PUMP_PIN 17 

// ADC pin connected to voltage divider
#define BATTERY_PIN 33

void setup() {
  Serial.begin(115200);

  // Blynk setup
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  // Sensor setup
  dht.begin();
  pinMode(SOIL_PIN, INPUT);
  pinMode(LDR_PIN, INPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BATTERY_PIN,INPUT);

  // Actuator setup
  pinMode(FAN_PIN, OUTPUT);
  pinMode(PUMP_PIN, OUTPUT);
}

void loop() {
  //start to  run Blynk
  Blynk.run();

  // DHT11 readings
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  // Soil moisture
  int soilValue = analogRead(SOIL_PIN);
  int dryValue = 3500;   // calibration when dry
  int wetValue = 1200;   // calibration when wet
  int soilPercent = map(soilValue, dryValue, wetValue, 0, 100);
  soilPercent = constrain(soilPercent, 0, 100);

  // LDR
  int lightValue = analogRead(LDR_PIN);

  // Ultrasonic water level
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long duration = pulseIn(ECHO_PIN, HIGH);
  int distance = duration * 0.034 / 2;
  int TANK_HEIGHT=11;
  int waterHeight = TANK_HEIGHT - distance;
  int waterPercent = (waterHeight * 100) / TANK_HEIGHT;
  waterPercent = constrain(waterPercent, 0, 100);


  // Read raw ADC value (0–4095 for 0–3.3V)
  int rawValue = analogRead(BATTERY_PIN);

  // Convert ADC read to voltage
  float voltage = (rawValue / 4095.0) * 3.7;

  // Scale volatage to actual battery voltage using divider ratio
  float batteryVoltage = voltage * 2.0; // adjust resistors if different

  // Map voltage to percentage (3.7v battery)
  int batteryPercent = map(batteryVoltage, 0.5, 3.7, 0, 100);
  batteryPercent = constrain(batteryPercent, 0, 100);


  // Send data to Blynk
  Blynk.virtualWrite(V0, temp);
  Blynk.virtualWrite(V1, hum);
  Blynk.virtualWrite(V2, soilPercent);
  Blynk.virtualWrite(V3, lightValue);
  Blynk.virtualWrite(V4, waterPercent);
  Blynk.virtualWrite(V5, batteryPercent);
  Blynk.virtualWrite(V6, lightValue);

  // Control Water pump 
  if (soilPercent < 70) {
  digitalWrite(PUMP_PIN, LOW); // turn pump ON
  } else {
    digitalWrite(PUMP_PIN, HIGH);  // turn pump OFF
  }
  // Control fan
  if (temp > 30 || hum > 75) { 
  digitalWrite(FAN_PIN, LOW); // turn fan ON
  } else if(temp < 26 && hum < 65){
    digitalWrite(FAN_PIN, HIGH);  // turn fan OFF
  }

  delay(500); // small delay
}
