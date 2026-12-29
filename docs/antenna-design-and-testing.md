# Antenna Design and Testing

## Design objective

The HERMES project included a custom rectangular microstrip patch antenna intended for operation at 2.4 GHz. The antenna was designed and simulated, fabricated, and evaluated as part of the wearable wireless-transmission system.

## Substrate and simulation

The course report specifies:

- Substrate material: FR4
- Substrate thickness: 1.5 mm
- Relative permittivity: 4.4
- Simulation software: Ansys HFSS
- Reported frequency sweep: 1–4 GHz

The complete patch dimensions, feed geometry, HFSS project, and simulation export files have not yet been recovered into this repository. They are intentionally not reconstructed here.

## Fabrication

The report describes fabrication using copper tape on single-sided FR4. A soldered feed connection was used to connect the patch to a copper ground plate.

## Measurement

The fabricated antenna was evaluated using a Keysight FieldFox Microwave Analyzer with an S11 frequency sweep. The report describes a resonance at 2.4 GHz and S11 below −10 dB, with broad agreement between simulation and measurement.

These are report-level results. Raw FieldFox data, calibration details, plots in original resolution, and measurement setup files are not currently included here.

## Radio integration

The report describes connecting the fabricated antenna to the nRF24L01+ through a coaxial connection as part of the portable configuration.

## Interpretation and limitations

The antenna evaluation is distinct from end-to-end wireless-link validation. The report explicitly notes that full transmission to the base-station receiver was not tested during that phase. Antenna resonance and S11 results therefore should not be presented as proof of a completed wireless data link.

## Artifacts to add

- Original HFSS project and simulation exports
- Complete antenna dimensions and feed geometry
- Fabrication drawing or layout
- Original FieldFox S11 plots and raw exports
- Antenna and integration photographs

All future plots and derived dimensions should be traceable to the original design files or measurement records.
