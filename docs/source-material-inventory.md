# Source Material Inventory

This inventory records the primary course materials currently available for HERMES and distinguishes them from artifacts that still need to be recovered.

## Available primary materials

| Artifact | Status | Use |
|---|---|---|
| `EGRE 541 HW 4.pdf` | Available | Original project report; primary source for system description, wiring, antenna fabrication, measurement approach, and reported limitations. |
| `EGRE 541 HW 4 Presentation.pptx` | Available | Project presentation; supports the system-level overview, hardware list, and intended data path. |
| `firmware/EGRE_541_HW_4_Martian.ino` | Recovered and preserved | Uploaded sketch snapshot; DHT22 configured on pin 2, MAX30105 and radio code commented out. |
| `firmware/martian.ino` | Recovered and preserved | Additional uploaded sketch snapshot; DHT22 configured on pin 6 and actively read; pulse-oximetry code commented out; no radio code. |

## Project details supported by the report and presentation

- Arduino Leonardo used as the central microcontroller.
- MAX30102 used for pulse-oximetry and heart-rate measurements.
- DHT22 used for environmental temperature and humidity measurements.
- nRF24L01+ used as the 2.4 GHz radio transceiver.
- A custom 2.4 GHz rectangular microstrip patch antenna was designed, simulated, fabricated, and evaluated.
- The antenna substrate is reported as 1.5 mm FR4 with relative permittivity 4.4.
- Antenna simulation used Ansys HFSS; the report describes a 1–4 GHz frequency sweep.
- The fabricated antenna used copper tape on single-sided FR4, with a soldered feed connection to a copper ground plate.
- S11 was measured with a Keysight FieldFox Microwave Analyzer.
- The assembled portable configuration used a 9 V battery for the Arduino and a coaxial connection between the antenna and radio.

## Important validation boundary

The report describes sensor acquisition, microcontroller data formatting, and antenna performance as validated. It explicitly states that full wireless transmission to the base-station receiver was **not tested during that phase**. The project documentation must therefore not claim that end-to-end receiver communication was demonstrated unless additional test evidence is later provided.

## Source-material coverage and known gaps

| Artifact | Status |
|---|---|
| Receiver-side implementation and end-to-end radio test evidence | Not present in the supplied source set; no end-to-end claim is made |
| Receiver-side implementation and test evidence | Not present in the currently available report/presentation |
| MATLAB antenna calculation scripts | Not included in the supplied source set |
| Ansys HFSS project files and raw exports | Not included in the supplied source set |
| Fabrication layout and complete dimension set | Not included in the supplied source set |
| Raw Keysight FieldFox measurement exports | Not included in the supplied source set |
| Additional build photographs | Not included in the supplied source set |

## Firmware inspection notes

Two firmware snapshots are now preserved. `EGRE_541_HW_4_Martian.ino` uses Serial at 9600 baud and configures DHT22 on pin 2, while `martian.ino` uses Serial at 115200 baud, initializes DHT22 on pin 6, and prints humidity/temperature. Both leave pulse-oximetry code commented out; only the first contains commented nRF24L01+ code. The second sketch's DHT pin matches the report's pin 6. See [firmware notes](../firmware/README.md).

## Archive status

The available HERMES source materials have been inventoried and documented. The repository is considered complete as a portfolio documentation archive based on the materials supplied. The missing artifacts listed above are recorded limitations, not outstanding requests to recreate or infer data.

## Provenance rules

- Preserve the original course report, presentation, and firmware as source artifacts.
- Do not reconstruct missing firmware or imply that generated code is the original sketch.
- Do not invent antenna dimensions, raw measurements, or receiver-test results.
- Label future cleaned-up diagrams, plots, and code listings as derived artifacts.
