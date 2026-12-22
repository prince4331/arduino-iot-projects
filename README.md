# Arduino & ESP IoT Projects

![Platform](https://img.shields.io/badge/platform-Arduino%20%7C%20ESP8266%20%7C%20ESP32-00979D) ![Projects](https://img.shields.io/badge/projects-25-blue) ![License](https://img.shields.io/badge/license-MIT-green)

A collection of 25 embedded and IoT prototypes I built while learning microcontrollers: robot cars, Blynk IoT nodes, security and access systems, health sensing, precision agriculture and a CanSat telemetry payload. Each folder is a self-contained project with its own README and Arduino sketch.

Larger, production-grade work lives in its own repositories, for example [Ariot-gas-detector](https://github.com/prince4331/Ariot-gas-detector) (ESP-IDF firmware) and [smart-door-lock](https://github.com/prince4331/smart-door-lock) (ESP32 firmware + hardened Node.js server).

## Robotics and vehicles

| Project | What it does | Main hardware |
|---|---|---|
| [Bluetooth Car](bluetooth-car/) | Bluetooth-controlled robot car firmware for L298N-based differential drive. | Arduino, HC-05/HC-06 Bluetooth module, L298N bridge, dual DC motors, 12V battery pack |
| [Car Projects](car-projects/) | Arduino car project collection including motor tests and obstacle-avoidance prototypes. | Arduino Uno, ultrasonic sensors, L293D/L298N drivers, gear motors, steering servos |
| [ESP Car Lab](esp-car-lab/) | ESP Wi-Fi car control lab with dashboard, command-center, and motor test sketches. | ESP8266/ESP32 modules, L298N driver, LEDs, power distribution board |
| [ESP32-CAM Surveillance Rover](esp32cam-surveillance-rover/) | Wireless Surveillance Rover powered by ESP32-CAM with real-time video streaming and remote navigation control. | ESP32-CAM AI-Thinker, L298N motor driver, four DC motors, 5V regulator, camera mount |
| [ESP8266 Motor Test](esp8266-motor-test/) | ESP8266 motor control test sketches for driver setup and tuning. | ESP8266 NodeMCU, L298N bridge, dual DC motors, LiPo supply |
| [Gearmotor IoT Control](gearmotor-iot-control/) | Blynk-enabled IoT control for dual gearmotors with PWM speed adjustment. | ESP8266 NodeMCU, Blynk app, dual-channel motor driver, geared DC motors |
| [Line Follower Robot](line-follower-robot/) | Line-follower robot control sketch using multi-sensor tracking logic. | Arduino Uno, IR sensor array, L298N bridge, dual DC motors, power distribution |
| [Servo Motor IoT](servo-motor-iot/) | IoT servo controller built with Blynk Edgent and OTA support. | ESP8266 NodeMCU, Blynk app, SG90/MG90S servo, optional reset/indicator hardware |

## Smart home and IoT

| Project | What it does | Main hardware |
|---|---|---|
| [Home Automation Server](home-automation-server/) | ESP8266 web server for relay-based home automation control. | ESP8266 NodeMCU, relay module, Wi-Fi router |
| [LED Control Blynk](led-control-blynk/) | Blynk Edgent firmware for remote LED control with provisioning and OTA updates. | ESP8266 NodeMCU, Blynk app, LED strips or relay outputs |
| [LED Controller WiFi](led-controller-wifi/) | Wi-Fi LED controller with browser-based web interface. | ESP8266 NodeMCU, RGB LED or discrete LEDs with resistors |
| [Ultrasonic Distance Alert](ultrasonic-distance-alert/) | Ultrasonic distance alert system with threshold-based alarms. | ESP8266 NodeMCU, two HC-SR04 sensors, buzzer, indicator LED |
| [Voice Control Automation](voice-control-automation/) | Voice-triggered home automation project with sensor-assisted feedback. | ESP8266 NodeMCU, HC-SR04 sensor, relay or LED loads |

## Security and access

| Project | What it does | Main hardware |
|---|---|---|
| [Binary Lock System](binary-lock-system/) | Binary lock system using switch input logic, servo actuation, and status indication. | Arduino Uno, SPDT switches, hobby servo, indicator LED |
| [Locker Sensor Module](locker-sensor-module/) | Locker monitoring module using IR sensing for intrusion detection. | Arduino Uno, IR sensor module, optional buzzer/LED |
| [PIR Motion Sensor](pir-motion-sensor/) | PIR motion sensor alarm sketch with LED and buzzer alert flow. | Arduino Uno, HC-SR501 PIR sensor, LED, buzzer |
| [RFID Access Control](rfid-access-control/) | RFID access control and attendance logging using MFRC522 modules. | ESP8266 NodeMCU, MFRC522 reader, SG90 servo, serial console |
| [Theft Detector Blynk](theft-detector-blynk/) | Blynk-connected theft detector with PIR sensing and remote alerts. | ESP8266 NodeMCU, PIR sensor, status LED |

## Health monitoring

| Project | What it does | Main hardware |
|---|---|---|
| [Heart Attack Prevention](heart-attack-prevention/) | Health-safety prototype with pulse sensing, alerts, and actuator response. | Arduino Uno, MAX30100 sensor, stepper motor + driver, LCD I2C, buzzer, push button |
| [Pulse Oximeter System](pulse-oximeter-system/) | Pulse oximeter system for heart-rate and SpO2 monitoring with alerts. | Arduino Uno, MAX30100 sensor, I2C LCD, stepper motor, buzzer, keypad input |

## Agriculture and environment

| Project | What it does | Main hardware |
|---|---|---|
| [Crop Health Monitor](crop-health-monitor/) | Precision Agriculture IoT Node for real-time crop health, soil moisture, and environmental telemetry. | ESP8266 NodeMCU, DHT11 sensor, soil moisture probe, PIR sensor, LEDs, buzzer |
| [Soil Moisture Monitor](soil-moisture-monitor/) | Soil moisture monitoring node with local and IoT dashboard support. | ESP8266 NodeMCU, soil moisture probe, buzzer |
| [Temperature Humidity IoT](temperature-humidity-iot/) | ESP-based temperature and humidity monitoring with remote dashboard integration. | ESP8266 NodeMCU, DHT sensor, buzzer |

## Sensing, radar and aerospace

| Project | What it does | Main hardware |
|---|---|---|
| [CanSat Telemetry](cansat-telemetry/) | CanSat Avionics & Telemetry prototype for real-time atmospheric sensor fusion, flight data logging, and ground station communication. | Arduino/ESP flight computer, BMP sensor, MPU-6050, CanSat structure |
| [Radar Scanner](radar-scanner/) | Ultrasonic radar scanner with sweep control and visualization support. | Arduino Uno, HC-SR04 sensor, SG90 servo, Processing host PC |

## How to use

1. Open the `.ino` file of a project in the Arduino IDE (or PlatformIO).
2. Install the board package (ESP8266 or ESP32) and the libraries named at the top of the sketch.
3. Replace `YOUR_WIFI_SSID`, `YOUR_WIFI_PASSWORD` and `YOUR_BLYNK_AUTH_TOKEN` with your own values. Keep real credentials out of git.
4. Select the right board and port, then upload.

## License

MIT, see [LICENSE](LICENSE).
