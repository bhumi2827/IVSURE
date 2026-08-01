# IVSURE – Smart IV Fluid Monitoring System

IVSURE (Intelligent IV Safety and Utility Real-time Evaluation) is an IoT-based smart IV fluid monitoring system designed to monitor the fluid level of an IV bottle in real time.

The system uses a load cell sensor to measure the weight of the IV bottle. The HX711 amplifier processes the load cell signal, while the ESP32 microcontroller determines the current IV fluid status based on predefined weight thresholds.

The current status is displayed locally on a 16x2 I2C LCD and transmitted wirelessly to the Blynk IoT platform using WiFi. When the IV bottle reaches a critical empty level, the system generates an alert notification to support timely bottle replacement and reduce the need for continuous manual monitoring.

---

## Key Features

* Real-time IV fluid weight monitoring
* Automatic IV fluid level classification
* Weight-based status detection
* Local status display using 16x2 I2C LCD
* Wireless monitoring through WiFi
* Blynk IoT cloud integration
* Remote IV status monitoring
* Color-based IV status indication
* Critical empty-level alert notification
* Automatic continuous monitoring

---

## IV Fluid Status Classification

The system classifies the IV fluid level according to the measured bottle weight:

* **EMPTY (≤ 50g):** Critical fluid level. An alert notification is generated.
* **LOW (50g – 200g):** Low fluid level. Preparation for bottle replacement is recommended.
* **MEDIUM (200g – 400g):** Moderate fluid level. Normal monitoring continues.
* **FULL (> 400g):** High fluid availability detected.

These thresholds are processed by the ESP32 and used to determine the current IV status.

---

## System Architecture

```text
                  IV Fluid Bottle
                         |
                         v
                  Load Cell Sensor
                         |
                         v
                  HX711 Amplifier
                         |
                         v
                       ESP32
                    /         \
                   /           \
                  v             v
           16x2 I2C LCD      WiFi
                                |
                                v
                         Blynk IoT Cloud
                                |
                                v
                    Remote Monitoring & Alerts
```

---

## Technology Stack

| Category                | Technology     |
| ----------------------- | -------------- |
| Microcontroller         | ESP32          |
| Programming Language    | Embedded C/C++ |
| Sensor                  | Load Cell      |
| Signal Processing       | HX711          |
| Display                 | 16x2 I2C LCD   |
| IoT Platform            | Blynk IoT      |
| Wireless Communication  | WiFi           |
| Development Environment | Arduino IDE    |

---

## Hardware Components

The main hardware components used in the IVSURE prototype are:

* ESP32 Development Board
* Load Cell Sensor
* HX711 Load Cell Amplifier
* 16x2 I2C LCD Display
* IV Fluid Bottle
* Breadboard
* Jumper Wires
* USB Cable

---

## Pin Configuration

### HX711 to ESP32

```text
HX711 VCC       → ESP32 3.3V
HX711 GND       → ESP32 GND
HX711 DOUT/DT   → ESP32 GPIO 23
HX711 SCK/CLK   → ESP32 GPIO 19
```

### I2C LCD to ESP32

```text
LCD VCC         → ESP32 5V
LCD GND         → ESP32 GND
LCD SDA         → ESP32 GPIO 21
LCD SCL         → ESP32 GPIO 22
```

### Load Cell to HX711

The load cell is connected directly to the HX711 module. The exact wire configuration may vary depending on the load cell manufacturer and should be verified using the sensor datasheet.

---

## Working Principle

1. The IV fluid bottle is placed on the load cell-based monitoring setup.
2. The load cell detects changes in the bottle weight as the IV fluid is consumed.
3. The HX711 module amplifies and converts the load cell signal into digital data.
4. The ESP32 reads and processes the weight data.
5. The measured weight is compared with predefined threshold values.
6. The system determines the IV status as FULL, MEDIUM, LOW, or EMPTY.
7. The current IV status and weight are displayed on the LCD.
8. The ESP32 sends monitoring data to the Blynk IoT platform through WiFi.
9. The Blynk dashboard provides remote monitoring of the IV status.
10. When the weight reaches the EMPTY threshold, a critical alert notification is generated.

---

## Blynk IoT Integration

IVSURE uses the Blynk IoT platform for remote monitoring and alert functionality.

The ESP32 sends the following information to Blynk:

* Measured IV bottle weight
* IV status
* Calculated monitoring value
* Status indicator

The Blynk interface provides color-based status indication:

```text
FULL    → Green
MEDIUM  → Yellow
LOW     → Orange
EMPTY   → Red
```

When the IV status reaches the EMPTY condition, the system triggers the configured `iv_empty` event to generate an alert notification.

---

## Software and Libraries

The project is developed using the Arduino IDE and uses the following libraries:

* HX711 Library
* LiquidCrystal_I2C Library
* Blynk Library
* WiFi Library
* Wire Library

---

## Repository Structure

```text
IVSURE/
│
├── code/
│   ├── Final/
│   │   └── Final.ino
│   │
│   └── Testing/
│       ├── HX711_test.ino
│       └── LCD_test.ino
│
├── docs/
│   ├── Project_Presentation.pptx
│   └── Project_Report.docx
│
├── hardware/
│   ├── architecture.md
│   ├── assembly_guide.md
│   ├── calibration.md
│   ├── circuit_diagram.md
│   ├── components.md
│   ├── pin_connections.md
│   ├── safety_notes.md
│   ├── tech_stack.md
│   └── testing.md
│
└── images/
    ├── blynk_dashboard.png
    ├── blynk_notification_mail.png
    ├── circuit_setup.png
    ├── circuit_setup_with_drip.png
    ├── empty_alert.png
    ├── lcd_connecting.png
    ├── lcd_empty.png
    ├── lcd_full.png
    ├── lcd_low.png
    └── lcd_medium.png
```

---

## Project Documentation

Detailed hardware and system documentation is available in the `hardware/` directory.

The documentation includes:

* System Architecture
* Hardware Components
* Circuit Diagram
* Pin Connections
* Technology Stack
* Assembly Guide
* Calibration Procedure
* Testing Documentation
* Safety Notes

The project report and presentation are available in the `docs/` directory.

---

## Project Images

The `images/` directory contains:

* Hardware circuit setup
* IV bottle monitoring setup
* LCD status screens
* Blynk IoT dashboard
* Empty IV alert notification
* Different IV fluid level indications

---

## Future Enhancements

Future versions of IVSURE can include:

* Multiple IV bottle monitoring
* Rechargeable battery-powered operation
* Compact PCB-based hardware design
* Medical-grade protective enclosure
* AI-based IV fluid consumption prediction
* Historical fluid usage analytics
* Hospital dashboard integration
* Patient-specific monitoring profiles
* Dedicated mobile application
* Additional sensors for enhanced patient monitoring

---

## Project Objective

The primary objective of IVSURE is to provide a smart and automated approach to IV fluid level monitoring.

By combining weight-based sensing, embedded processing, local display, IoT connectivity, and real-time alerts, the system aims to reduce dependency on continuous manual IV level checking and support timely attention when the IV fluid level becomes critically low.

---

## Disclaimer

IVSURE is an academic prototype developed for educational and demonstration purposes. It is not intended to replace professional medical equipment, clinical monitoring systems, or healthcare professionals.

---

## Team

**IVSURE – Smart IV Fluid Monitoring System**

Developed as an IoT and embedded systems project.
