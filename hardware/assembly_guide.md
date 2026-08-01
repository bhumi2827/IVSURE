# IVSURE Assembly Guide

## 1. Overview

This guide explains the basic hardware assembly process for the IVSURE Smart IV Fluid Monitoring System.

The prototype uses an ESP32 development board, load cell sensor, HX711 amplifier module, 16x2 I2C LCD display, breadboard, jumper wires, and an IV fluid bottle.

The system measures changes in the IV bottle weight and uses the ESP32 to determine the current IV fluid status.

---

## 2. Required Components

The following components are required for assembling the IVSURE prototype:

- ESP32 Development Board
- Load Cell Sensor
- HX711 Load Cell Amplifier Module
- 16x2 I2C LCD Display
- IV Fluid Bottle
- Breadboard
- Jumper Wires
- USB Cable
- Computer with Arduino IDE

---

## 3. Physical Assembly

Follow the steps below to assemble the IVSURE prototype:

### Step 1: Prepare the Load Cell

Place the load cell below the IV bottle holder or monitoring platform.

The load cell should be positioned so that the weight of the IV fluid bottle is transferred properly to the sensing element.

Ensure that the load cell is stable and securely positioned.

---

### Step 2: Connect the Load Cell to HX711

Connect the load cell wires to the appropriate terminals on the HX711 module.

For the prototype, the connections are:

- Red Wire → E+
- Black Wire → E-
- White Wire → A-
- Green Wire → A+

> Note: Load cell wire colors may vary depending on the manufacturer. Verify the wiring using the specific sensor datasheet before final assembly.

---

### Step 3: Connect HX711 to ESP32

Connect the HX711 module to the ESP32 using jumper wires.

The connections are:

- HX711 VCC → ESP32 3.3V
- HX711 GND → ESP32 GND
- HX711 DOUT / DT → ESP32 GPIO 23
- HX711 SCK / CLK → ESP32 GPIO 19

---

### Step 4: Connect the LCD Display

Connect the 16x2 I2C LCD display to the ESP32.

The connections are:

- LCD VCC → ESP32 5V
- LCD GND → ESP32 GND
- LCD SDA → ESP32 GPIO 21
- LCD SCL → ESP32 GPIO 22

The LCD uses the I2C address configured in the program:

0x27

---

### Step 5: Connect the Power Supply

Connect the ESP32 to a computer or suitable USB power source using a USB cable.

The ESP32 provides power to the connected prototype components.

Ensure that all components share a common ground connection.

---

### Step 6: Upload the Program

Connect the ESP32 to the computer using the USB cable.

Open the IVSURE source code in the Arduino IDE.

Before uploading the program, configure the required:

- Blynk Template ID
- Blynk Template Name
- Blynk Authentication Token
- WiFi Network Name
- WiFi Password

Upload the program to the ESP32 development board.

---

### Step 7: Place the IV Fluid Bottle

Place the IV fluid bottle carefully on the load cell-based monitoring platform.

Ensure that the bottle is positioned properly and that its entire monitored weight is transferred to the load cell.

Avoid placing additional objects on the load cell during measurement.

---

### Step 8: Start the System

Power on the ESP32.

The system initializes the HX711 module and performs the tare operation.

The LCD initializes and the ESP32 connects to the configured WiFi network.

After establishing connectivity, the ESP32 communicates with the Blynk IoT platform.

The system then continuously measures the IV bottle weight and determines the IV fluid status.

---

## 4. System Operation

After successful assembly and startup, the system follows this process:

1. The load cell measures the IV bottle weight.
2. The HX711 amplifies and digitizes the sensor signal.
3. The ESP32 reads the weight data.
4. The ESP32 applies the configured calibration factor.
5. The measured weight is compared with predefined threshold values.
6. The IV fluid status is determined.
7. The LCD displays the current status and weight.
8. The ESP32 sends the data to Blynk IoT through WiFi.
9. A notification is generated when the IV status reaches the EMPTY condition.

---

## 5. Assembly Verification Checklist

Before operating the system, verify the following:

- Load cell is securely positioned.
- Load cell wiring is correctly connected to the HX711.
- HX711 DOUT is connected to GPIO 23.
- HX711 SCK is connected to GPIO 19.
- LCD SDA is connected to GPIO 21.
- LCD SCL is connected to GPIO 22.
- HX711 is powered through the 3.3V connection.
- LCD is powered through the 5V connection.
- All components share a common ground.
- ESP32 is connected to the USB power source.
- WiFi credentials are correctly configured.
- Blynk credentials are correctly configured.
- Load cell calibration has been completed before actual monitoring.

---

## 6. Important Note

The IVSURE prototype is intended for educational and demonstration purposes.

The prototype should not be directly used for clinical or medical decision-making without appropriate validation, certification, and compliance with applicable medical device requirements.