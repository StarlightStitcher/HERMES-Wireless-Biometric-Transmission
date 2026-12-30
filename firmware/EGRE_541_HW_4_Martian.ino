// Regina Velazquez Hernandez
// EGRE 541 HW 4 - Martian

#include <string.h>
#include <Wire.h>
#include "MAX30105.h"
#include "heartRate.h"

#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>

#include <DHT22.h>
//----------------- Sensor Setup -----------------------
#define CE_PIN 9          // NRF24 CE
#define CSN_PIN 10        // NRF24 CSN

#define DHTPIN 2
// #define DTTYPE DHT22

MAX30105 ppg;
// RF24 radio(CE_PIN, CSN_PIN);
DHT22 dht(DHTPIN);

const byte address[6] = "00001";

// Heat rate timing
unsigned long lastBeat = 0;
int bpm = 0;

//----------------------- Setup --------------------------
void setup() {
  Serial.begin(9600);
  

  // Wire.begin();

  //MAX30102
  // while (ppg.begin() == false) {
  //   Serial.println("Waiting on I2C");
  // }
  // ppg.setup();

  // DHT22
  //dht22.begin();

  // NRF24
  // radio.begin();
  // radio.openWritingPipe(address);
  // radio.setPALevel(RF24_PA_LOW);
  // radio.stopListening();
}

//----------------------- Loop ----------------------------
void loop() {
  Serial.println("Serial initialized");
  // Read MAX30102
  // long irValue = ppg.getIR();

  // if (checkForBeat(irValue)) {
  //   unsigned long now = millis();
  //   bpm = 60000 / (now - lastBeat);
  //   lastBeat = now;
  // }

  // Read DHT22
  float tempC = dht.getTemperature();
  float humidity = dht.getHumidity();

  if (isnan(tempC)) tempC = -1;
  if (isnan(humidity)) humidity = -1;

  char msg[32];
  // snprintf(msg, sizeof(msg), "IR:%ld B:%d T:%.1f H:%.1f", irValue, bpm, tempC, humidity);
  
  // Debug Print
  // Serial.println(msg);

  // --------- Transmit ---------
  // radio.write(msg, strlen(msg) + 1);

  delay(1000); // Send message every second
}
