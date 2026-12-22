# ESP32-CAM Surveillance Rover

![Platform](https://img.shields.io/badge/platform-ESP32-CAM-00599C) ![Focus](https://img.shields.io/badge/focus-Robotics-brightgreen) ![Status](https://img.shields.io/badge/status-Active-success)

Wi-Fi streaming rover exposing camera feed and motor controls through the ESP32-CAM web server.

## Hardware
ESP32-CAM AI-Thinker, L298N motor driver, four DC motors, 5V regulator, camera mount.

## Notes
Update the Wi-Fi credentials at the top of Camera_Rover_Controller.ino before flashing.

## Files
- `Camera_Rover_Controller/Camera_Rover_Controller.ino`

## Setup
Replace `YOUR_WIFI_SSID`, `YOUR_WIFI_PASSWORD` and (for Blynk) `YOUR_BLYNK_AUTH_TOKEN` with your own values before flashing. Never commit real credentials.
