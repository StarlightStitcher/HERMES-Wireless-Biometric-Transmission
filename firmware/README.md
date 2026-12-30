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
