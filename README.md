# HERMES — Wireless Biometric Data Transmission

A wireless embedded-systems project exploring the acquisition and transmission of basic biometric and environmental measurements.

> **Project scope:** HERMES brings together sensor interfacing, microcontroller-based data acquisition, and wireless communication. This repository is intended to document the system architecture, hardware, firmware, antenna integration, and testing as the project materials are organized.

## Project overview

HERMES is based on an Arduino Leonardo and combines:

- **MAX30102** — optical pulse-oximetry / heart-rate sensor module
- **DHT22** — temperature and relative-humidity sensor
- **nRF24L01+** — 2.4 GHz wireless transceiver
- **Custom 2.4 GHz patch antenna** — antenna element used in the wireless link

The project focuses on embedded acquisition and wireless transfer of sensor data. It is an engineering prototype, not a medical device; measurements and transmission performance should not be interpreted as clinically validated.

## System architecture

At a high level, the system is organized into three stages:

1. **Sensing:** The MAX30102 and DHT22 provide biometric and environmental measurements.
2. **Embedded processing:** The Arduino Leonardo interfaces with the sensor modules and prepares data for transmission.
3. **Wireless communication:** The nRF24L01+ provides the 2.4 GHz radio link, with the custom patch antenna integrated into the RF path.

Detailed pin assignments, packet format, firmware behavior, and link-test results will be documented here once the corresponding source materials are added and verified.

## Hardware

| Component | Role |
|---|---|
| Arduino Leonardo | Microcontroller platform |
| MAX30102 | Optical pulse-oximetry / heart-rate sensing |
| DHT22 | Temperature and humidity sensing |
| nRF24L01+ | 2.4 GHz wireless transceiver |
| Custom 2.4 GHz patch antenna | RF antenna |

## Repository organization

The repository will be expanded as the original project files are collected and checked.

```text
HERMES-Wireless-Biometric-Transmission/
├── README.md
├── docs/
│   ├── system-overview.md
│   ├── hardware.md
│   └── testing-and-results.md
├── firmware/
│   └── README.md
├── hardware/
│   └── README.md
└── assets/
    └── README.md
```

## Engineering considerations

- Sensor readings depend on sensor configuration, placement, and operating conditions.
- Wireless performance depends on the radio configuration, antenna implementation, orientation, and surrounding environment.
- The MAX30102 output is not equivalent to a clinically validated SpO₂ or heart-rate measurement.
- Any performance claims should be tied to documented test conditions and measured results.

## Relationship to ORION

HERMES is the wireless biometric transmission system. ORION is the separate antenna and RF engineering portfolio. The custom 2.4 GHz patch antenna is relevant to HERMES' wireless link, while the broader antenna design and RF studies are documented in ORION.

## Project status

This repository currently establishes the project overview and documentation structure. Firmware, schematics, antenna files, photographs, and measured results should be added from the original project materials rather than reconstructed or assumed.

---

**HERMES** · Embedded Systems · Sensor Integration · Wireless Communication · RF Engineering
