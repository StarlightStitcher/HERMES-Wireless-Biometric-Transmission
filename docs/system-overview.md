# System Overview

## Purpose

HERMES explores embedded acquisition and wireless transmission of biometric and environmental sensor data.

## Functional blocks

1. **Sensor acquisition:** MAX30102 optical pulse-oximetry / heart-rate module and DHT22 temperature / humidity sensor.
2. **Embedded controller:** Arduino Leonardo interfaces with the sensor modules and organizes readings for transmission.
3. **Wireless link:** nRF24L01+ transceiver provides 2.4 GHz communication. The project also incorporates a custom 2.4 GHz patch antenna.

## Data flow

`Sensors → Arduino Leonardo → nRF24L01+ → Wireless receiver`

The receiver implementation and exact packet format should be documented after the original firmware and project notes are added.

## Scope and limitations

HERMES is an engineering prototype. It is not a clinically validated medical device. Do not interpret its sensor output as diagnostic or clinical-grade measurements.
