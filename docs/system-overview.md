# System Overview

## Project identity

HERMES is the portfolio name for the project submitted as **EGRE 541 — Medical Devices, HW 4: Martian**. It is a wearable sensing and wireless-transmission prototype.

## Functional architecture

```text
MAX30102 ─┐
          ├──> Arduino Leonardo ──> nRF24L01+ ──> Custom 2.4 GHz patch antenna
DHT22 ────┘
```

- **MAX30102:** used for pulse-oximetry and heart-rate measurements.
- **DHT22:** used for environmental temperature and humidity measurements.
- **Arduino Leonardo:** central microcontroller for sensor acquisition and data formatting.
- **nRF24L01+:** 2.4 GHz transceiver.
- **Custom patch antenna:** 2.4 GHz rectangular microstrip antenna connected to the radio through a coaxial connection in the reported portable configuration.

## Firmware snapshot findings

Two firmware snapshots are preserved. `EGRE_541_HW_4_Martian.ino` configures DHT22 on pin 2 at 9600 baud; `martian.ino` configures DHT22 on pin 6 at 115200 baud and actively reads/prints humidity and temperature. The latter pin matches the course report. Both have pulse-oximetry logic commented out; the former also has radio code commented out. Neither implements the full wireless system. See [firmware notes](../firmware/README.md).

## Reported wiring

The course report records the following connections:

### MAX30102
- Power: 5 V from the Arduino.
- Ground: Arduino ground.
- I²C: SCL and SDA to the corresponding Arduino pins.

### DHT22
- Power: 3.3 V.
- Ground: Arduino ground.
- DATA: Arduino digital pin 6.

### nRF24L01+
- Power: 3.3 V.
- Ground: common ground.
- CE: Arduino pin 9.
- CSN: Arduino pin 10.
- SCK, MOSI, and MISO: Arduino ICSP pins.

These are transcribed from the course report. Confirm them against the original sketch and actual hardware before using them as a build guide. In particular, radio modules and breakout boards can have different pin labeling and power requirements.

## Portable configuration

The report describes a 9 V battery powering the Arduino in the portable configuration. The custom patch antenna was connected to the nRF24L01+ using a coaxial connection.

## Validation boundary

The report states that sensor acquisition, microcontroller data formatting, and antenna performance were validated. It also explicitly states that full wireless transmission to the base-station receiver was not tested during that phase. Therefore, this documentation does not claim a demonstrated end-to-end wireless link.

## Engineering status

The original Arduino sketch has been recovered and is preserved in the repository. Its active code does not implement MAX30102 acquisition or nRF24L01+ transmission because those sections are commented out. The receiver implementation and receiver-side test results remain unavailable.
