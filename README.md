# IoT-Based Server Room Monitoring Using KiwisIoT

## About the Project

The IoT-Based Server Room Monitoring System is an IoT project designed to monitor environmental conditions inside a server room.

Using an ESP8266 NodeMCU, DHT11 temperature and humidity sensor, MQ-2 smoke sensor, and flame sensor, the system monitors temperature, humidity, smoke-related sensor readings, and flame detection status.

The collected sensor data is sent to the KiwisIoT cloud dashboard through Wi-Fi, allowing users to remotely monitor server room conditions and view warning alerts.

This project demonstrates how IoT technology can be used to build a simple server room environmental monitoring solution.

## Features

- Real-time temperature monitoring
- Humidity monitoring
- Smoke sensor reading monitoring
- Flame detection status
- Server room environmental status monitoring
- Wi-Fi connectivity using ESP8266 NodeMCU
- Cloud dashboard monitoring through KiwisIoT
- Remote visualization of sensor data

## Hardware Components

- ESP8266 NodeMCU
- DHT11 Temperature and Humidity Sensor
- MQ-2 Smoke Sensor Module
- Flame Sensor Module
- Jumper Wires
- USB Cable

## Circuit Connections

### DHT11 Sensor

| DHT11 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D4 |

### MQ-2 Smoke Sensor

| MQ-2 Pin | NodeMCU Connection |
|---|---|
| VCC | Supported module supply |
| GND | GND |
| AOUT | A0 |

### Flame Sensor

| Flame Sensor Pin | NodeMCU Pin |
|---|---|
| VCC | Supported module supply |
| GND | GND |
| DO | D5 |

**Important:** Make sure the MQ-2 analog output voltage does not exceed the maximum voltage supported by the NodeMCU A0 input. Use a suitable voltage divider if necessary. Check the flame sensor's output polarity before testing.

## KiwisIoT Dashboard

The project uses KiwisIoT to visualize server room monitoring information remotely.

The dashboard displays:

- **Channel 0:** Temperature (°C)
- **Channel 1:** Humidity (%)
- **Channel 2:** MQ-2 analog reading
- **Channel 3:** Flame detection status
- **Channel 4:** Overall server room monitoring status

When one or more programmed warning conditions are triggered, the dashboard displays `SERVER ROOM ALERT`. Otherwise, it displays `SERVER ROOM NORMAL`.

## How It Works

The DHT11 sensor measures the surrounding temperature and humidity. The MQ-2 sensor provides an analog reading related to smoke and certain combustible gases, while the flame sensor detects infrared radiation associated with a flame.

The ESP8266 NodeMCU collects the sensor readings and compares them with predefined demonstration thresholds.

If the temperature, humidity, or MQ-2 reading exceeds its configured threshold, or the flame sensor indicates a flame, the system generates a server room alert.

The NodeMCU then sends the collected information to the KiwisIoT cloud dashboard through Wi-Fi.

Users can remotely monitor the sensor readings and server room status through the dashboard.

## Applications

- Server room environmental monitoring
- Computer room monitoring
- Networking equipment room monitoring
- IT laboratory monitoring
- Data storage room monitoring demonstrations
- IoT-based infrastructure monitoring

## Future Improvements

- Mobile notification alerts
- Automatic ventilation control
- Local buzzer alert system
- Temperature history charts
- Multiple sensor nodes
- Battery backup monitoring
- Equipment rack-level monitoring
- Mobile application integration

## Disclaimer

This is an educational IoT monitoring prototype, not a certified fire detection or server room protection system. The MQ-2 is a broad-response sensor and does not provide calibrated smoke concentration measurements. This project should not replace certified smoke detectors, fire alarms, or approved server room safety equipment.

## Project Tutorial

Full project tutorial available on Hackster.io:

https://www.hackster.io/kirusokumar/iot-based-server-room-monitoring-using-kiwisiot-17f7ff

## Explore KiwisIoT

I use KiwisIoT to connect my IoT projects with a cloud-based dashboard, making it easy to monitor sensor data and manage connected devices in real time.

**Website:** https://www.kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

Explore KiwisIoT and start building your own connected IoT projects!

---

⭐ If you find this project useful, feel free to explore, modify, and build your own IoT applications!