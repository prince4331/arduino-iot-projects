# ESP Car Lab

![Platform](https://img.shields.io/badge/platform-ESP8266-00599C) ![Focus](https://img.shields.io/badge/focus-Robotics-brightgreen) ![Status](https://img.shields.io/badge/status-Active-success)

Collection of Wi-Fi control experiments covering web dashboards, LED modes, and motor tuning routines.

## Hardware
ESP8266/ESP32 modules, L298N driver, LEDs, power distribution board.

## Notes
Each subfolder isolates a specific experiment—flash to the matching board when debugging a feature.

## Files
- `Dual_Motor_Test/Dual_Motor_Test.ino`
- `ESP32_L298N_Controller/ESP32_L298N_Controller.ino`
- `LED_Remote_Suite/ESP8266_LED_Control/ESP8266_LED_Control.ino`
- `LED_Remote_Suite/LED_Mode_1/LED_Mode_1.ino`
- `LED_Remote_Suite/Network_Test/Network_Test.ino`
- `Single_Motor_Test/Single_Motor_Test.ino`
- `WiFi_Car_Control/WiFi_Car_Control.ino`
- `WiFi_Command_Center/WiFi_Command_Center.ino`

## Setup
Replace `YOUR_WIFI_SSID`, `YOUR_WIFI_PASSWORD` and (for Blynk) `YOUR_BLYNK_AUTH_TOKEN` with your own values before flashing. Never commit real credentials.
