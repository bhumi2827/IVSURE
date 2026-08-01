# IVSURE Testing and Validation

## 1. Overview

Testing is performed to verify the functionality of the IVSURE Smart IV Fluid Monitoring System.

The testing process evaluates the load cell measurement, IV status classification, LCD display, WiFi connectivity, Blynk IoT communication, and alert functionality.

---

## 2. Hardware Testing

### 2.1 Load Cell Test

The load cell is tested by placing different known weights on the monitoring platform.

The measured values are observed through the Serial Monitor and compared with the expected weight values.

The purpose of this test is to verify that the load cell responds correctly to changes in applied weight.

---

### 2.2 HX711 Test

The HX711 module is tested to verify that it successfully receives the load cell signal and provides readable digital data to the ESP32.

The ESP32 reads the sensor using:

scale.get_units(10);

The sensor output is monitored through the Serial Monitor.

---

### 2.3 LCD Test

The 16x2 I2C LCD is tested to verify that it correctly displays:

- IV status
- Measured weight
- WiFi connection messages
- System initialization messages

The LCD is connected using:

- SDA → GPIO 21
- SCL → GPIO 22

---

## 3. Weight Threshold Testing

The IVSURE system uses four weight-based status categories.

### EMPTY Test

Test Condition:

Weight ≤ 50g

Expected Result:

- IV status is displayed as EMPTY.
- LCD displays the EMPTY status.
- Blynk status is updated.
- The Blynk indicator changes to the configured critical color.
- An alert notification is generated.

---

### LOW Test

Test Condition:

Weight > 50g and ≤ 200g

Expected Result:

- IV status is displayed as LOW.
- LCD displays the LOW status.
- Blynk status is updated.
- The Blynk indicator changes to the configured low-level color.
- The empty alert state is reset.

---

### MEDIUM Test

Test Condition:

Weight > 200g and ≤ 400g

Expected Result:

- IV status is displayed as MEDIUM.
- LCD displays the MEDIUM status.
- Blynk status is updated.
- The Blynk indicator changes to the configured medium-level color.
- The empty alert state is reset.

---

### FULL Test

Test Condition:

Weight > 400g

Expected Result:

- IV status is displayed as FULL.
- LCD displays the FULL status.
- Blynk status is updated.
- The Blynk indicator changes to the configured full-level color.
- The empty alert state is reset.

---

## 4. WiFi Connectivity Testing

The WiFi functionality is tested by connecting the ESP32 to the configured wireless network.

The system should:

1. Start the ESP32.
2. Initialize the hardware components.
3. Connect to the configured WiFi network.
4. Establish communication with the Blynk IoT platform.
5. Continue monitoring the IV bottle weight.

The system displays the WiFi connection status on the LCD during startup in the main IVSURE program.

---

## 5. Blynk IoT Testing

The Blynk IoT integration is tested to verify that the ESP32 successfully sends monitoring data to the cloud platform.

The system sends:

- Weight data through V1.
- IV status through V3.
- Calculated drip value through V0.
- Status indicator through V2.

The Blynk dashboard should update according to the current sensor readings.

---

## 6. Alert Testing

The alert functionality is tested by reducing the measured weight to the EMPTY threshold.

When:

Weight ≤ 50g

The system should:

- Set the IV status to EMPTY.
- Update the Blynk status indicator.
- Generate the configured Blynk event.
- Display the alert message through the configured Blynk notification system.

The alert event used in the prototype is:

iv_empty

The alert is controlled using the alertSent variable to prevent repeated notifications during continuous EMPTY status.

---

## 7. LCD Display Testing

The LCD display is tested under different IV fluid conditions.

The system should display:

- EMPTY status for weight ≤ 50g.
- LOW status for weight > 50g and ≤ 200g.
- MEDIUM status for weight > 200g and ≤ 400g.
- FULL status for weight > 400g.

The LCD should continuously update according to the latest weight measurement.

---

## 8. Serial Monitor Testing

The Serial Monitor is used for debugging and monitoring the system during development.

The ESP32 outputs information in the following format:

Weight: [measured weight] g | Status: [current status]

The Serial Monitor can be used to verify:

- Weight readings.
- IV status classification.
- Alert generation.
- System behavior during testing.

---

## 9. End-to-End System Testing

The complete IVSURE system is tested as follows:

1. Power on the ESP32.
2. Allow the system to initialize the HX711.
3. Perform the tare operation.
4. Connect to WiFi.
5. Establish the Blynk IoT connection.
6. Place the IV bottle on the load cell.
7. Observe the measured weight.
8. Verify the LCD status.
9. Verify the Serial Monitor output.
10. Verify the Blynk dashboard.
11. Reduce the monitored weight to test each threshold.
12. Verify the EMPTY alert functionality.

---

## 10. Testing Checklist

The following features should be verified during system testing:

- Load cell provides weight readings.
- HX711 communicates correctly with ESP32.
- ESP32 receives sensor data.
- Weight calibration provides consistent readings.
- LCD displays the current IV status.
- LCD displays the measured weight.
- WiFi connection works correctly.
- Blynk IoT connection works correctly.
- Weight data is transmitted to Blynk.
- IV status is transmitted to Blynk.
- Status indicator changes according to IV level.
- EMPTY alert is generated correctly.
- Repeated EMPTY alerts are prevented during the same EMPTY condition.
- System returns to normal monitoring when the weight increases.

---

## 11. Testing Limitations

The testing performed on the IVSURE prototype is intended to verify the functionality of the developed prototype.

The system has not been validated for clinical use or certified as a medical device.

Further testing, validation, reliability analysis, and regulatory compliance would be required before deployment in real healthcare environments.