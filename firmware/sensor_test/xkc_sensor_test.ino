/*
  XKC-Y25-V SENSOR DIAGNOSTIC
  Verify exact sensor wiring and datasheet before powering.

  Drawing convention:
    Brown -> VCC
    Yellow -> OUT -> Arduino D2
    Blue -> GND
    Black -> MODE (verify required configuration)

  Open Serial Monitor at 9600 baud. Record readings with the
  sensing area clear and with the intended container positioned
  at the sensor. Confirm output polarity before using main firmware.

  Educational bench test only; not for clinical use.
*/
const byte SENSOR_PIN = 2;

void setup() {
  Serial.begin(9600);
  pinMode(SENSOR_PIN, INPUT);
  Serial.println(F("XKC sensor diagnostic"));
  Serial.println(F("Observe output in both test conditions."));
}

void loop() {
  const int state = digitalRead(SENSOR_PIN);
  Serial.print(F("Digital output: "));
  Serial.println(state == HIGH ? F("HIGH (1)") : F("LOW (0)"));
  delay(250);
}
