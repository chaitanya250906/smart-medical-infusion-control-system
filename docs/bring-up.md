# Electronics bring-up guide

Educational low-voltage bench demonstration only. Never connect to a patient, clinical IV line or real infusion.

## Pin map

| Function | Arduino Uno |
|---|---|
| XKC sensor OUT | D2 |
| Red LED control | D8 through 330 ohm |
| Active buzzer control | D9 |
| Servo signal | D6 |
| Common reference | GND |

## Sensor leads in the current drawing

| Lead | Intended drawing connection |
|---|---|
| Brown | VCC |
| Yellow | OUT to D2 |
| Blue | GND |
| Black | MODE |

The MODE lead is not a universal ground connection. Confirm the correct configuration from the exact model's datasheet. Also confirm supply range and output electrical type before connecting to the Uno.

## LED and buzzer

- D8 -> 330 ohm resistor -> LED anode.
- LED cathode -> GND.
- D9 -> active buzzer input, subject to polarity and rated current.
- Buzzer return -> GND.

If buzzer current exceeds the Arduino pin rating, use a suitable transistor driver.

## Servo

Signal -> D6. Power the exact servo from a supply suitable for its voltage and startup/stall current. Connect supply ground to Arduino ground. Do not assume the Uno 5 V pin can supply servo current. Keep the servo disconnected during initial sensor/LED/buzzer testing.

## First power-up

1. Inspect wiring with power disconnected.
2. Confirm exact sensor model and datasheet.
3. Confirm sensor supply polarity and allowed voltage.
4. Leave servo disconnected.
5. Upload firmware/sensor_test/xkc_sensor_test.ino.
6. Open Serial Monitor at 9600 baud.
7. Record output with no target at sensing point.
8. Record output with intended container/liquid arrangement.
9. Repeat and confirm stable readings.
10. Set LIQUID_DETECTED_LEVEL in the main sketch to measured polarity.
11. Upload main controller and verify LED/buzzer responses.
12. Test servo separately, unloaded, only after verifying supply and mechanical positions.

## Expected demonstration logic

| Sensor condition | Red LED | Buzzer |
|---|---|---|
| Liquid detected at sensor point | OFF | OFF |
| Liquid not detected at sensor point | ON | ON |

This single-point state detector does not measure container volume, flow rate, remaining time or air in the fluid path.

Record date, hardware/firmware revision, sensor model, supply voltage, observed output and repeated test results. Do not publish unmeasured performance claims.
