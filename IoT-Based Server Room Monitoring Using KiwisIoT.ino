
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11

#define MQ2_PIN A0
#define FLAME_PIN D5

DHT dht(DHTPIN, DHTTYPE);

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration thresholds
const float TEMP_LIMIT = 35.0;
const float HUMIDITY_LIMIT = 75.0;
const int MQ2_LIMIT = 400;

// Change to false if your flame module
// outputs HIGH when flame is detected.
const bool FLAME_ACTIVE_LOW = true;

void setup() {
  Serial.begin(115200);

  dht.begin();
  pinMode(FLAME_PIN, INPUT);

  kiwisiot.begin();

  Serial.println("Server Room Monitoring Started");
}

void loop() {
  kiwisiot.run();

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  int smokeReading = analogRead(MQ2_PIN);

  int flameValue = digitalRead(FLAME_PIN);

  bool flameDetected;

  if (FLAME_ACTIVE_LOW) {
    flameDetected = (flameValue == LOW);
  } else {
    flameDetected = (flameValue == HIGH);
  }

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("DHT sensor reading failed!");
    delay(2000);
    return;
  }

  String flameStatus = flameDetected ? "FLAME DETECTED" : "NO FLAME";

  String serverStatus = "SERVER ROOM NORMAL";

  if (temperature > TEMP_LIMIT ||
      humidity > HUMIDITY_LIMIT ||
      smokeReading > MQ2_LIMIT ||
      flameDetected) {

    serverStatus = "SERVER ROOM ALERT";
  }

  // Send data to KiwisIoT
  kiwisiot.send("0", String(temperature));
  kiwisiot.send("1", String(humidity));
  kiwisiot.send("2", String(smokeReading));
  kiwisiot.send("3", flameStatus);
  kiwisiot.send("4", serverStatus);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("MQ-2 Reading: ");
  Serial.println(smokeReading);

  Serial.print("Flame Status: ");
  Serial.println(flameStatus);

  Serial.print("Server Room Status: ");
  Serial.println(serverStatus);

  Serial.println("----------------------------");

  delay(2000);
}