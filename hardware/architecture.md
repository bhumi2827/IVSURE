# IVSURE System Architecture

## 1. System Overview

IVSURE (Intelligent IV Safety and Utility Real-time Evaluation) is an IoT-based smart IV fluid monitoring system designed to automate the monitoring of intravenous fluid levels in healthcare environments.

The system eliminates the need for continuous manual checking by healthcare staff through real-time weight-based fluid level detection, local display indication, and cloud-based remote monitoring.

The system integrates a load cell sensor, HX711 signal amplifier, ESP32 microcontroller, LCD display, and Blynk IoT platform to provide an efficient and reliable monitoring solution.

---

# 2. High-Level Architecture
                 IV Fluid Bottle
                        |
                        |
                Load Cell Sensor
                        |
                        |
                HX711 Amplifier Module
                        |
                        |
                     ESP32
                        |
        -------------------------------------
        |                                   |
        |                                   |
    16x2 LCD Display              WiFi Communication
        |
        |
    Blynk IoT Cloud
        |
        |
    Mobile Monitoring App

    
---

# 3. System Components

## 3.1 Sensing Layer

### Load Cell Sensor

The load cell sensor acts as the primary sensing component of the system. It measures the weight of the IV bottle continuously.

The change in weight is used as an indicator of the remaining fluid quantity inside the bottle.

### HX711 Amplifier Module

The HX711 module provides accurate amplification and analog-to-digital conversion of the load cell output.

It enables the ESP32 microcontroller to process precise weight measurements.

---

# 3.2 Processing Layer

## ESP32 Microcontroller

The ESP32 works as the central processing unit of IVSURE.

Responsibilities:

- Collects weight data from the HX711 module.
- Processes sensor readings.
- Determines IV fluid status.
- Controls LCD display output.
- Communicates with the Blynk IoT platform through WiFi.
- Generates alerts based on predefined threshold values.

---

# 3.3 Communication Layer

## WiFi Connectivity

The ESP32 uses built-in WiFi capability to establish communication with the Blynk IoT cloud platform.

This enables:

- Real-time data transmission.
- Remote monitoring.
- Notification generation.

---

# 3.4 Monitoring Layer

## LCD Display

The 16x2 I2C LCD provides local visualization of:

- Current IV status.
- Measured bottle weight.

Example statuses:

- FULL
- MEDIUM
- LOW
- EMPTY


## Blynk IoT Application

The Blynk platform provides a remote monitoring interface.

Features:

- Live weight monitoring.
- IV status visualization.
- Color-based status indication.
- Empty IV bottle alert notification.

---

# 4. Data Processing Workflow

The complete workflow of IVSURE is:

1. The load cell measures the weight of the IV bottle.
2. HX711 converts the sensor output into digital data.
3. ESP32 receives and processes the weight information.
4. The system compares the measured weight with predefined threshold values.
5. IV fluid level status is determined.
6. Status information is displayed on the LCD.
7. Data is transmitted to the Blynk IoT dashboard.
8. If the fluid level reaches the critical empty condition, an alert notification is generated.

---

# 5. IV Level Classification Logic

The IVSURE system determines the IV fluid status based on the measured weight of the IV bottle. The weight ranges and corresponding system indications are defined as follows:

- EMPTY (≤ 50g): The IV fluid level is critically low or the bottle is empty. A critical alert is generated to notify the user that immediate attention is required.
- LOW (50g – 200g): The IV fluid level is low. Preparation for IV bottle replacement is required.
- MEDIUM (200g – 400g): The IV fluid level is at a moderate range. The system continues normal monitoring.
- FULL (> 400g): The IV bottle has a high level of available fluid and is considered full for the monitoring system.

These threshold values are processed by the ESP32 to determine the current IV fluid status. The status is displayed on the LCD and can also be communicated to the Blynk IoT platform for remote monitoring and alerts.

---

# 6. Technology Stack

The IVSURE system uses the following technologies and hardware interfaces:

1. Microcontroller: ESP32 is used as the main microcontroller for processing sensor data, controlling the LCD display, and handling WiFi connectivity.
2. Programming Language: Embedded C/C++ is used to program the ESP32 and implement the system logic, sensor data processing, threshold-based status detection, and IoT communication.
3. IoT Platform: Blynk IoT is used for remote monitoring of IV fluid status and sending alerts when the fluid level reaches critical or low thresholds.
4. Communication: WiFi connectivity provided by the ESP32 enables wireless communication between the monitoring system and the Blynk IoT platform.
5. Sensor Interface: The HX711 module is used as the interface between the load cell sensor and the ESP32. It amplifies and converts the load cell's signal into digital data.
6. Display Interface: A 16x2 I2C LCD is used to display the current IV fluid weight and status locally.

- System Technology Flow
Load Cell Sensor → HX711 → ESP32 → I2C LCD

ESP32 → WiFi → Blynk IoT Platform → Remote Monitoring and Alerts

---

# 7. Future Enhancements

Possible improvements for IVSURE include:

- Multiple IV bottle monitoring system.
- AI-based fluid consumption prediction.
- Hospital management dashboard integration.
- Patient-specific monitoring profiles.
- Mobile application with advanced analytics.
- Cloud-based historical data visualization.

