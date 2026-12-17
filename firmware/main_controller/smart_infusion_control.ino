/*
  SMART MEDICAL INFUSION CONTROL SYSTEM
  Arduino Uno educational proof-of-concept.

  Liquid detected     -> Red LED OFF, buzzer OFF
  Liquid not detected -> Red LED ON,  buzzer ON

  Pins from current project drawing:
    XKC OUT D2 | LED D8 via 330R | buzzer D9 | servo signal D6

  Verify exact XKC model, supply voltage, MODE wiring, output type
  and polarity using its datasheet and sensor-test sketch.
  Servo is disabled by default. Enable only for an unloaded,
  non-clinical bench demonstration after mechanical verification.
  Do not connect to a patient or real infusion.
*/
#include <Servo.h>

const byte SENSOR_PIN = 2;
const byte RED_LED_PIN = 8;
const byte BUZZER_PIN = 9;
const byte SERVO_PIN = 6;

// Change only after observing the actual sensor output.
const byte LIQUID_DETECTED_LEVEL = HIGH;
const unsigned long DEBOUNCE_MS = 150;

// Servo positions are provisional demonstration values.
const bool ENABLE_SERVO = false;
const int SERVO_NORMAL_ANGLE = 0;
const int SERVO_ALERT_ANGLE = 90;

Servo flowServo;
bool stableLiquidDetected = false;
bool previousRawLiquidDetected = false;
bool stateInitialized = false;
unsigned long rawStateChangedAt = 0;

void applyOutputs(bool liquidDetected) {
  digitalWrite(RED_LED_PIN, liquidDetected ? LOW : HIGH);
  digitalWrite(BUZZER_PIN, liquidDetected ? LOW : HIGH);

  if (ENABLE_SERVO) {
    flowServo.write(liquidDetected ? SERVO_NORMAL_ANGLE : SERVO_ALERT_ANGLE);
  }
}

void reportState(bool liquidDetected) {
  Serial.println(liquidDetected
    ? F("STATE=NORMAL | liquid detected at sensor point")
    : F("STATE=ALERT | liquid NOT detected at sensor point"));
}

void setup() {
  Serial.begin(9600);
  pinMode(SENSOR_PIN, INPUT);
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(RED_LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  if (ENABLE_SERVO) {
    flowServo.attach(SERVO_PIN);
    flowServo.write(SERVO_NORMAL_ANGLE);
  }

  Serial.println(F("Smart Medical Infusion Control System"));
  Serial.println(F("Academic bench demonstrator - NOT for patient use"));
}

void loop() {
  const unsigned long now = millis();
  const int rawState = digitalRead(SENSOR_PIN);
  const bool rawLiquidDetected = (rawState == LIQUID_DETECTED_LEVEL);

  if (!stateInitialized) {
    previousRawLiquidDetected = rawLiquidDetected;
    stableLiquidDetected = rawLiquidDetected;
    rawStateChangedAt = now;
    stateInitialized = true;
    applyOutputs(stableLiquidDetected);
    reportState(stableLiquidDetected);
    return;
  }

  if (rawLiquidDetected != previousRawLiquidDetected) {
    previousRawLiquidDetected = rawLiquidDetected;
    rawStateChangedAt = now;
  }

  if ((now - rawStateChangedAt >= DEBOUNCE_MS) &&
      (stableLiquidDetected != rawLiquidDetected)) {
    stableLiquidDetected = rawLiquidDetected;
    applyOutputs(stableLiquidDetected);
    reportState(stableLiquidDetected);
  }
}
