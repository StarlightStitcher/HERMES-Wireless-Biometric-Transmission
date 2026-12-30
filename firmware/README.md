# Firmware

The original sketch has been recovered and preserved at [EGRE_541_HW_4_Martian.ino](EGRE_541_HW_4_Martian.ino). It is stored exactly as supplied; no cleanup or functional changes have been made.

## Active behavior

- Starts Serial at 9600 baud.
- Prints `Serial initialized` once per loop.
- Reads temperature and humidity from the DHT22 object configured on `DHTPIN 2`.
- Replaces NaN readings with `-1`.
- Waits 1000 ms before repeating.

## Present but commented out

- I2C initialization and MAX30105/MAX30102 initialization.
- IR sample acquisition and beat/BPM calculation.
- nRF24L01+ object construction, initialization, writing-pipe setup, and transmission.
- Combined sensor-message formatting and serial printing.

Therefore, this sketch does not currently execute pulse-oximetry acquisition or nRF24L01+ transmission. It is a partial/in-progress firmware snapshot, not a complete implementation of the system described in the course report.

## Wiring discrepancy

The sketch defines `DHTPIN 2`, while the course report lists DHT22 DATA on Arduino digital pin 6. Resolve this against the physical build or original lab notes before treating either as the definitive wiring configuration.

## Referenced libraries

`Wire.h`, `MAX30105.h`, `heartRate.h`, `SPI.h`, `nRF24L01.h`, `RF24.h`, and `DHT22.h`. Library versions and board-core versions are not specified.

## Preservation

This is the original source artifact. Add any future corrected or refactored firmware as a separate file with its own change notes and validation evidence; do not overwrite this sketch.


## Additional sketch: `martian.ino`

A second uploaded sketch, [`martian.ino`](martian.ino), has also been preserved unchanged. It appears to be a separate firmware iteration or branch of the project, not a completed radio-enabled version.

Its active behavior:
- Starts Serial at 115200 baud.
- Initializes a DHT22 using the `DHT.h` library on digital pin 6.
- Reads and prints humidity and temperature once per second.

Its MAX30105/heart-rate/SpO2 code is commented out, including the pulse-sensor initialization and metric-printing calls. It contains no nRF24L01+ radio setup or transmission code.

### Comparison of the two preserved sketches

| Detail | `EGRE_541_HW_4_Martian.ino` | `martian.ino` |
|---|---|---|
| Serial baud | 9600 | 115200 |
| DHT library | `DHT22.h` | `DHT.h` |
| DHT data pin | 2 | 6 |
| DHT startup | No active `begin()` call visible | Active `dht.begin()` |
| DHT output | Readings assigned; not printed in active code | Humidity and temperature printed |
| MAX30102/heart-rate | Commented out | Commented out |
| nRF24L01+ | Commented out | Not present |

The second sketch's DHT pin matches the pin listed in the course report, unlike the first sketch. This is useful evidence, but it does not alone establish which sketch or wiring was used in the final physical build.

Neither uploaded sketch currently implements the complete sensor-plus-radio system. Preserve both as source snapshots; do not merge them or infer a final firmware version without additional project evidence.


## Archive status

Both supplied firmware snapshots have been preserved and documented. No additional firmware source is available in the supplied project materials. The firmware documentation is complete for this archive; no missing radio or sensor functionality is inferred or reconstructed.
