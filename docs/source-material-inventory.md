# Source Material Inventory

This inventory records the primary course materials currently available for HERMES and distinguishes them from artifacts that still need to be recovered.

## Available primary materials

| Artifact | Status | Use |
|---|---|---|
| `EGRE 541 HW 4.pdf` | Available | Original project report; primary source for system description, wiring, antenna fabrication, measurement approach, and reported limitations. |
| `EGRE 541 HW 4 Presentation.pptx` | Available | Project presentation; supports the system-level overview, hardware list, and intended data path. |
| `firmware/EGRE_541_HW_4_Martian.ino` | Recovered and preserved | Original uploaded Arduino sketch, stored unchanged. See firmware notes for active/commented code and the DHT22 pin discrepancy. |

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

## Artifacts still to recover or verify

| Artifact | Status |
|---|---|
| Receiver-side implementation and end-to-end radio test evidence | Not present in the available report, presentation, or uploaded sketch |
| Receiver-side implementation and test evidence | Not present in the currently available report/presentation |
| MATLAB antenna calculation scripts | Not yet located |
| Ansys HFSS project files and raw exports | Not yet located |
| Fabrication layout and complete dimension set | Not yet located |
| Raw Keysight FieldFox measurement exports | Not yet located |
| Additional build photographs | Not yet inventoried |

## Firmware inspection notes

The recovered sketch starts Serial at 9600 baud, prints a status line, reads DHT22 temperature/humidity using `DHTPIN 2`, substitutes -1 for NaN, and delays one second. MAX30105/heart-rate acquisition and all nRF24L01+ setup/transmission code are commented out. The course report lists DHT22 DATA on Arduino digital pin 6, so this discrepancy requires confirmation. See [firmware notes](../firmware/README.md).

## Provenance rules

- Preserve the original course report, presentation, and firmware as source artifacts.
- Do not reconstruct missing firmware or imply that generated code is the original sketch.
- Do not invent antenna dimensions, raw measurements, or receiver-test results.
- Label future cleaned-up diagrams, plots, and code listings as derived artifacts.
