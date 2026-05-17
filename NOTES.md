# Security System v3

## What it does
ESP32 Monitors driveway and signals Raspberry Pi 3B+ to start recording

## What I know I can do
-Use MQTT to trigger event on Raspberry Pi
-Save footage taken from the PiCam
-Organise the footage into storage
-Live webcam footage
-Basic frontend (Camera feed, Action button, Logs)

## Hardware
- ESP32: Duinotech ESP32
- Sensor(s): HC-SR501 PIR

## Pin Configuration
### ESP32
| Pin Label | GPIO | Physical Pin | Connected To |
|-----------|------|--------------|--------------|
| IO13      | 13   | 16           | PIR OUT      |
| VIN       | -    | -            | Breadboard + rail (5V) |
| GND       | -    | -            | Breadboard - rail |

### PIR (HC-SR501)
| PIR Pin | Connected To |
|---------|-------------|
| VCC     | Breadboard + rail |
| OUT     | ESP32 IO13  |
| GND     | Breadboard - rail |
| Sx pot  | ~3/4 CW     |
| Tx pot  | Minimum CCW |
| Jumper  | H (repeat trigger) |

## Communication
- ESP32 → Pi via MQTT over WiFi
- Broker: Mosquitto on Pi

## What works today (Session 1)
- [x] PIR sensor reading HIGH/LOW correctly
- [x] Confirmation sampling (3 reads, 10ms apart)
- [x] COOLDOWN timer with millis() to prevent MQTT spam
- [x] Serial output confirming motion detected


## What's next (Session 2)
- [ ] Wire ultrasonic sensor
- [ ] Get Mosquitto broker running on Pi
- [ ] ESP32 publishes to security/motion topic
- [ ] Pi Python script subscribes and receives message

## Where I stopped
ESP32 sketch is complete and working. PIR confirms motion reliably
with confirmation sampling. MQTT publish line is commented out
waiting for broker setup on Pi.

## Roadmap
Sensors ESP32 🡢 MQTT (ESP32 🡢 Raspberry Pi) 🡢 Record Event 🡢 Assess