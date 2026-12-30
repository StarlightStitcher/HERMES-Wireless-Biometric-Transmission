 <div align="center">

![HERMES project banner](assets/hermes-banner.png)

# HERMES — Wearable Biometric Data Transmission System

</div>

HERMES is a wearable sensing and wireless-transmission project completed for **EGRE 541 — Medical Devices**. Originally submitted as **HW 4: Martian**, it is the same project under its portfolio name, HERMES.

The system combined pulse-oximetry/heart-rate sensing and environmental temperature/humidity sensing with an Arduino Leonardo, an nRF24L01+ radio, and a custom 2.4 GHz microstrip patch antenna. The course report documents sensor acquisition, data formatting, and antenna evaluation; the receiver-side end-to-end test status is treated separately below.

> **Validation boundary:** The course report states that sensor acquisition, microcontroller data formatting, and antenna performance were validated, but full wireless transmission to the base-station receiver was not tested during that phase. This repository preserves that distinction.

## System architecture

```text
MAX30102 ─┐
          ├──> Arduino Leonardo ──> nRF24L01+ ──> Custom 2.4 GHz patch antenna
DHT22 ────┘
```

- **MAX30102:** pulse-oximetry and heart-rate sensing.
- **DHT22:** environmental temperature and humidity sensing.
- **Arduino Leonardo:** sensor acquisition and data formatting.
- **nRF24L01+:** 2.4 GHz radio transceiver.
- **Custom patch antenna:** designed and evaluated as the radio antenna.
- **Power:** the reported portable configuration used a 9 V battery for the Arduino.

## Hardware

| Component | Role |
|---|---|
| Arduino Leonardo | Main microcontroller |
| MAX30102 | Pulse-oximetry and heart-rate sensor |
| DHT22 | Temperature and humidity sensor |
| nRF24L01+ | 2.4 GHz radio transceiver |
| Custom microstrip patch antenna | Wireless antenna |
| FR4 substrate and copper tape | Antenna fabrication materials |
| 9 V battery and holder | Portable power for the Arduino |

## Antenna design and evaluation

The project included the design, simulation, fabrication, and measurement of a rectangular 2.4 GHz microstrip patch antenna.

- **Substrate:** FR4
- **Substrate thickness:** 1.5 mm
- **Relative permittivity:** 4.4
- **Simulation:** Ansys HFSS, with a reported 1–4 GHz sweep
- **Fabrication:** copper tape on single-sided FR4; the feed was soldered to connect the patch to a copper ground plate
- **Measurement:** S11 frequency sweep using a Keysight FieldFox Microwave Analyzer

The report describes the measured antenna response as resonating at 2.4 GHz with S11 below −10 dB, and notes broad agreement between simulation and measurement. Raw measurement files and the complete dimension set have not yet been added, so this summary is not a replacement for those records.

## Integration and validation

The report describes sensor readings acquired from the MAX30102 and DHT22, data formatting by the Arduino Leonardo, antenna evaluation with the FieldFox, and connection of the antenna to the nRF24L01+ through a coaxial connection. The portable configuration used a 9 V battery for the Arduino. A later resume summary describes the system as demonstrating battery-powered data transmission, but the course report explicitly says receiver-side transmission was not tested in that phase. Until the original sketch and receiver-side test evidence are available, this repository uses the more conservative report-backed validation statement.

The complete wireless link to the base-station receiver was **not tested during the reported phase**. The repository will only claim successful end-to-end transmission if supporting receiver-side test evidence is added.

## Repository contents

- `assets/hermes-banner.png` — project banner.
- `docs/source-material-inventory.md` — available source artifacts and provenance.
- `docs/system-overview.md` — system architecture and integration notes.
- `docs/antenna-design-and-testing.md` — antenna design, fabrication, and measurement summary.
- `firmware/README.md` — firmware status and recovery notes.

## Source materials and project status

Current documentation is based on the original **EGRE 541 HW 4** report and presentation. The original sketch, `EGRE_541_HW_4_Martian.ino`, has now been recovered and preserved under `firmware/`. A second sketch, `martian.ino`, has also been recovered. The two snapshots differ in DHT library, data pin, and serial baud rate; `martian.ino` uses the report-listed pin 6 and actively prints DHT22 readings. Both leave pulse-oximetry code commented out, and neither provides an active nRF24L01+ transmission implementation. The available source set for this portfolio archive is complete. Additional MATLAB/HFSS source files, raw FieldFox exports, or receiver-side evidence were not available in the supplied materials and are not required for this documentation pass.

No replacement firmware has been generated, and no missing hardware dimensions or test results have been inferred.
