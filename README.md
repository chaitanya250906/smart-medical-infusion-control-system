# Smart Medical Infusion Control System

**An open engineering proof-of-concept by PATIL CHAITANYA PRATAPRAO**

Arduino-based non-contact liquid-presence detection, local alerting and a separate servo/peristaltic-pump visualization concept.

> **SAFETY:** This is an educational engineering project, not a certified or validated medical device. Never connect it to a patient, clinical IV line, medication container or real infusion. No clinical performance or patient-use suitability is claimed.

## Project status

The electronic demonstrator uses an Arduino Uno, XKC-Y25-V non-contact sensor, red LED, buzzer and a servo interface. A separate 3D model illustrates a peristaltic-pump mechanism. These are documented as separate subsystems until physical integration and testing are evidenced.

| Subsystem | Current status |
|---|---|
| Arduino + sensor + LED + buzzer | Design documented; bench verification required |
| XKC sensor supply, MODE and output polarity | Confirm from exact datasheet and bench test |
| Servo actuation | Interface documented; model and mechanical positions to verify |
| Peristaltic-pump CAD | Image-inspired visualization, not a validated pump |
| PCB | Schematic exists; completed routed PCB not established |
| Clinical validation | Not performed; not intended for clinical use |

## Intended demonstration logic

- Liquid detected at the sensor point: red LED OFF, buzzer OFF.
- Liquid not detected at the sensor point: red LED ON, buzzer ON.
- Servo actuation is configurable and must only be tested on an unloaded, non-clinical mock-up.

A single-point sensor provides a local detected/not-detected state. It does not measure total container volume, flow rate or remaining infusion time.

## Electronics baseline

| Component | Reference | Qty |
|---|---|---:|
| Controller | Arduino Uno R3 compatible | 1 |
| Liquid sensor | XKC-Y25-V (confirm exact variant) | 1 |
| Indicator | Red LED, 5 mm | 1 |
| Resistor | 330 ohm, 1/4 W | 1 |
| Audible alert | 5 V active buzzer; current rating to verify | 1 |
| Actuator | Servo; exact model to confirm | 1 |
| Prototyping | Breadboard and jumper wires | As needed |
| Programming | USB cable compatible with Uno | 1 |
| Power | Regulated supply sized for total load | 1 |

Do not assume the Uno 5 V pin can supply servo startup/stall current. Determine the servo's requirements and use a suitable supply with common ground where appropriate.

## Pin mapping from the current design

| Function | Arduino Uno pin |
|---|---|
| XKC sensor OUT | D2 |
| Red LED control | D8 through 330 ohm |
| Buzzer control | D9 |
| Servo signal | D6 |

The drawing's sensor lead convention is Brown=VCC, Yellow=OUT, Blue=GND, Black=MODE. Verify against the exact sensor label and datasheet before applying power. Do not assume MODE must be grounded.

## Quick start

1. Read docs/bring-up.md.
2. Confirm the exact sensor datasheet, supply range and MODE wiring.
3. Upload firmware/sensor_test/xkc_sensor_test.ino.
4. Observe the output at 9600 baud in both sensing conditions.
5. Set LIQUID_DETECTED_LEVEL in the main sketch to match measured output.
6. Upload firmware/main_controller/smart_infusion_control.ino.
7. Test LED and buzzer without clinical equipment.
8. Test the servo separately, unloaded, after verifying its supply and positions.

## Repository map

- firmware/ — Arduino sketches.
- hardware/ — KiCad and mechanical design files as they are added.
- docs/ — wiring, operation, safety and verification notes.
- website/ — static project website source.
- media/ — project photographs and demonstration media.
- references/ — datasheets and technical references.

## Reproducibility

Separate measured results from design assumptions. Record test date, hardware revision, firmware commit, supply voltage, sensor state, repeated trials and observed response. Do not publish unmeasured accuracy, flow-rate, reliability or safety claims.

## Author

**PATIL CHAITANYA PRATAPRAO**  
Electrical Engineering, ADCET, Ashta, Maharashtra, India  
Original project concept and repository maintainer.

## Licensing

License terms for firmware, hardware/CAD and documentation must be stated separately. Until license files are added, public visibility alone does not grant reuse or redistribution rights.

Contributions: see CONTRIBUTING.md.
