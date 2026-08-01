# IVSURE Safety Notes

## 1. Overview

The IVSURE prototype is an educational and experimental IoT-based system developed to demonstrate weight-based monitoring of IV fluid levels.

The system is designed for prototype demonstration and should not be considered a certified medical device.

---

## 2. Electrical Safety

Follow the following precautions when assembling and operating the prototype:

- Disconnect the USB power supply before changing circuit connections.
- Verify all wiring before powering on the ESP32.
- Avoid short circuits between power and ground connections.
- Ensure that jumper wires are securely connected.
- Do not connect power pins incorrectly.
- Keep electronic components away from liquids.
- Do not operate the circuit with exposed damaged wires.
- Use a suitable USB power source for the ESP32.
- Ensure that all components share the required common ground connection.

---

## 3. Load Cell Safety

The load cell should be operated within its rated weight capacity.

Do not place excessive weight on the load cell.

Ensure that the load cell is mounted securely and that the IV bottle is positioned properly on the monitoring platform.

Avoid applying sudden impacts or uneven forces to the load cell.

The load cell should be protected from mechanical damage during transportation and assembly.

---

## 4. IV Bottle Handling

The IV fluid bottle should be handled carefully during testing.

The prototype should not interfere with the normal operation of an IV administration system.

During demonstration or testing:

- Place the bottle securely on the monitoring platform.
- Prevent the bottle from falling.
- Ensure that the setup does not create additional tension on the IV tubing.
- Keep liquids away from the ESP32 and electronic components.
- Do not use the prototype to control IV fluid flow automatically.

---

## 5. Liquid and Electronic Component Safety

Electronic components should be kept away from direct contact with IV fluids and other liquids.

The ESP32, HX711, LCD, breadboard, and wiring should be placed in a protected location.

If any liquid is spilled near the electronic components:

1. Disconnect the power supply immediately.
2. Do not touch exposed electrical connections.
3. Allow the components to dry completely.
4. Inspect the hardware before powering the system again.

---

## 6. WiFi and IoT Security

The IVSURE source code contains placeholders for sensitive credentials.

The following information should never be publicly uploaded to GitHub:

- WiFi password
- Blynk authentication token
- API keys
- Other private credentials

Use placeholder values in the public repository, such as:

YOUR_WIFI_NAME

YOUR_WIFI_PASSWORD

YOUR_BLYNK_TOKEN

Credentials should be stored securely and should not be committed to a public GitHub repository.

---

## 7. Alert Safety

The Blynk alert system is intended to provide a notification when the measured IV bottle weight reaches the configured EMPTY threshold.

The alert should be treated as an additional monitoring feature and not as a replacement for professional healthcare supervision.

The system may experience:

- Sensor measurement errors.
- Network connectivity issues.
- Power interruptions.
- Incorrect calibration.
- Hardware failures.
- Communication delays.

Therefore, alerts should not be considered a guaranteed indication of the actual IV fluid condition.

---

## 8. Calibration Safety

The load cell should be calibrated before testing the system.

Ensure that the load cell is unloaded during the tare operation.

The calibration factor used in the current prototype is:

-38

This value is specific to the current prototype configuration and may change when the hardware or mechanical setup is modified.

---

## 9. Prototype Usage Limitation

The IVSURE system is developed as a prototype for educational, research, and demonstration purposes.

It should not be used as the sole method for making clinical decisions or determining patient treatment.

The system does not replace:

- Healthcare professionals
- Manual IV monitoring
- Hospital monitoring procedures
- Medical-grade monitoring equipment

Any future clinical deployment would require extensive testing, validation, certification, risk assessment, and compliance with applicable medical device regulations.

---

## 10. Safe Operating Practices

Before operating the IVSURE prototype:

- Verify all electrical connections.
- Confirm the correct ESP32 GPIO configuration.
- Confirm that the load cell is securely mounted.
- Confirm that the HX711 is correctly connected.
- Confirm that the LCD is correctly connected.
- Perform load cell calibration.
- Check the WiFi configuration.
- Verify Blynk credentials.
- Test the system using controlled weights before demonstration.
- Keep liquids away from electronic components.
- Monitor the prototype during operation.

---

## 11. Emergency Shutdown

If abnormal behavior is observed, such as overheating, smoke, damaged wiring, unexpected electrical behavior, or liquid exposure:

1. Disconnect the USB power supply immediately.
2. Stop using the prototype.
3. Inspect the hardware for visible damage.
4. Do not reconnect power until the issue has been identified and resolved.

---

## 12. Final Safety Statement

IVSURE is a prototype smart monitoring system designed to demonstrate IoT-based IV fluid level monitoring using weight measurement.

The prototype is not intended for direct clinical deployment and should always be used under appropriate supervision during testing and demonstrations.