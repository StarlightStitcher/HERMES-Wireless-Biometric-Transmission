#include <Wire.h>

#include "MAX30105.h"
#include <heartRate.h>
#include <spo2_algorithm.h>

#include "DHT.h"

#define DHTPIN 6     // Digital pin connected to the DHT sensor
#define DHTTYPE DHT22   // DHT 22  (AM2302), AM2321

DHT dht(DHTPIN, DHTTYPE);

struct pulseData{
  float HR;
  float SpO2;
  float quality;
};

struct DHTData{
  float temp;
  float humidity;
};

MAX30105 particleSensor;
struct pulseData pulseData;
struct DHTData DHTData;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  dht.begin();

  // if (particleSensor.begin() == false) {
  //   Serial.println("Pulse Ox Sensor not found!");
  //   while (1); 
  // }
}
/*
struct pulseData readPulse(){
  struct pulseData data;

  data.HR = pulseOx.getHeartRate();
  data.SpO2 = pulseOx.getSpO2();
  data.quality = pulseOx.getSignalQuality();

  return data;
}*/

struct DHTData readDHT(){
  struct DHTData data;
  data.humidity = dht.readHumidity();
  data.temp = dht.readTemperature();

  return data;
}


void loop() {
  // put your main code here, to run repeatedly:
  
  // Heart Rate Metrics 
  // pulseData = readPulse();
  // Serial.println("----------------------------");
  // Serial.print("BPM: "); Serial.println(pulseData.HR);
  // Serial.print("SpO2: "); Serial.println(pulseData.SpO2);
  // Serial.print("Signal Quality: "); Serial.println(pulseData.quality);

  // Temperature
  DHTData = readDHT();

  Serial.print("Humidity: "); Serial.print(DHTData.humidity); Serial.println("%");
  Serial.print("Temperature: "); Serial.print(DHTData.temp); Serial.println("C");

  delay(1000);
}
