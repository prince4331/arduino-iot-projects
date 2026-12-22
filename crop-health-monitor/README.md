# Crop Health Monitor

![Platform](https://img.shields.io/badge/platform-Arduino-1f6feb) ![Focus](https://img.shields.io/badge/focus-Agriculture-green) ![Status](https://img.shields.io/badge/status-Active-success)

Blynk-enabled farm node that logs temperature, humidity, soil moisture, and PIR-triggered security alerts.

## Hardware
ESP8266 NodeMCU, DHT11 sensor, soil moisture probe, PIR sensor, LEDs, buzzer.

## Notes
Calibrate the soil moisture mapping to your field sensor before deployment.

## Files
- `Blynk_Crop_Monitor/Blynk_Crop_Monitor.ino`

## Setup
Replace `YOUR_WIFI_SSID`, `YOUR_WIFI_PASSWORD` and (for Blynk) `YOUR_BLYNK_AUTH_TOKEN` with your own values before flashing. Never commit real credentials.
