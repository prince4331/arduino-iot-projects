# PIR Motion Sensor

![Platform](https://img.shields.io/badge/platform-Arduino-1f6feb) ![Focus](https://img.shields.io/badge/focus-Security-red) ![Status](https://img.shields.io/badge/status-Active-success)

Basic PIR motion alarm that drives an LED and buzzer while reporting activity over serial.

## Hardware
Arduino Uno, HC-SR501 PIR sensor, LED, buzzer.

## Notes
Threshold logic keeps the alarm latched until movement stops for stability.

## Files
- `PIR_Motion_Sensor.ino`
