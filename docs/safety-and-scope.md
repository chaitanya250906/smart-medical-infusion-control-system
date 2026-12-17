# Safety, scope and limitations

## Intended use

Educational engineering proof-of-concept for non-contact liquid-presence detection, local alerts and optional servo-actuation demonstration.

## Not for clinical use

This is not a certified or validated medical device. Do not connect it to a patient, clinical IV line, medication container or real infusion. Do not rely on it for patient monitoring, clinical alarms or treatment decisions.

## Known limitations

1. A single sensor at one location detects local presence/absence; it does not measure total liquid volume.
2. Sensor polarity, MODE wiring, supply voltage and output electrical characteristics must be confirmed for the exact sensor.
3. No air-in-line detection is implemented.
4. No occlusion or downstream pressure detection is implemented.
5. No calibrated flow-rate measurement or control is implemented.
6. No dose or remaining-time calculation is implemented.
7. No redundant, fault-tolerant medical alarm architecture is implemented.
8. Servo positions are provisional and require mechanical verification.
9. Servo power demand may exceed the Arduino board's available 5 V current.
10. The 3D peristaltic-pump model is an image-inspired visualization, not a validated pump design.
11. No clinical, electrical-safety, biocompatibility, sterilization, EMC or regulatory testing is claimed.

Any future medical application would require formal risk management, fail-safe design, calibrated sensing, appropriate fluid-path safeguards, verification/validation and regulatory assessment by qualified professionals.

Separate measured results from design assumptions. State the exact setup, equipment, calibration status, sample count and limitations.
