# IVSURE Load Cell Calibration

## 1. Overview

Calibration is required to ensure that the load cell provides meaningful weight measurements.

The IVSURE system uses the HX711 module to read the load cell signal and the ESP32 to process the measured data.

The calibration process adjusts the relationship between the raw HX711 sensor readings and the actual weight of the IV fluid bottle.

---

## 2. Calibration Factor

The current IVSURE prototype uses the following calibration factor in the ESP32 code:

calibration_factor = -38

The calibration factor is configured using:

scale.set_scale(calibration_factor);

The value -38 is specific to the current prototype setup and may vary depending on:

- Load cell type and capacity
- HX711 module
- Mechanical mounting arrangement
- Load cell orientation
- Wiring configuration
- Platform structure
- Physical placement of the IV bottle

Therefore, the calibration factor should be verified whenever the hardware setup is changed.

---

## 3. Tare Operation

The system performs a tare operation during startup using:

scale.tare();

The tare operation establishes the current unloaded load cell reading as the zero reference.

Before powering on or starting the calibration process:

- Ensure that the load cell platform is empty.
- Remove the IV bottle and any other objects from the weighing platform.
- Ensure that the load cell is stable.
- Avoid touching or applying force to the load cell during the tare process.

---

## 4. Basic Calibration Procedure

Follow these steps to calibrate the IVSURE load cell:

### Step 1: Assemble the Hardware

Connect the load cell to the HX711 module and connect the HX711 to the ESP32.

Ensure that all connections are secure.

---

### Step 2: Place the Load Cell on a Stable Platform

Position the load cell correctly under the IV bottle holder.

Ensure that the load is applied to the intended sensing area of the load cell.

---

### Step 3: Upload the ESP32 Program

Upload the IVSURE program to the ESP32 using the Arduino IDE.

The program initializes the HX711 using:

scale.begin(DOUT, SCK);

The current pin configuration is:

- DOUT → GPIO 23
- SCK → GPIO 19

---

### Step 4: Perform Tare

Start the system with the weighing platform empty.

The program executes:

scale.tare();

This sets the current unloaded measurement as the zero reference.

---

### Step 5: Apply a Known Weight

Place a known reference weight on the load cell.

The reference weight should be stable and should remain in the same position during the measurement.

---

### Step 6: Compare the Measurement

Observe the measured weight through the Serial Monitor.

Compare the displayed measurement with the actual known reference weight.

If the measured value does not match the reference weight, adjust the calibration factor.

---

### Step 7: Adjust the Calibration Factor

Modify the calibration factor in the code:

float calibration_factor = -38;

Upload the updated program and repeat the measurement.

Continue adjusting the calibration factor until the measured weight is sufficiently close to the known reference weight for the prototype.

---

### Step 8: Verify the Calibration

Test the system using multiple known weights.

Check whether the measured values remain reasonably consistent across the expected operating range.

After successful calibration, record the final calibration factor used by the prototype.

---

## 5. Calibration Verification

After calibration, verify the system using different test conditions.

Recommended verification steps include:

- Empty load cell platform.
- Low-weight test.
- Medium-weight test.
- Higher-weight test.

Compare the measured values with the known reference weights.

The system should provide stable and repeatable readings within the expected prototype measurement range.

---

## 6. Threshold Configuration

After calibration, the measured weight is classified using the predefined IVSURE thresholds:

- Weight ≤ 50g → EMPTY
- Weight > 50g and ≤ 200g → LOW
- Weight > 200g and ≤ 400g → MEDIUM
- Weight > 400g → FULL

The threshold values are implemented in the ESP32 program and are used to determine the current IV fluid status.

---

## 7. Important Calibration Notes

Calibration should be repeated if:

- The load cell is replaced.
- The HX711 module is replaced.
- The load cell mounting position is changed.
- The mechanical structure is modified.
- The IV bottle holder is changed.
- The system produces inconsistent measurements.

The calibration factor of -38 is specific to the current prototype and should not be assumed to be suitable for other load cells or hardware configurations.

---

## 8. Prototype Limitation

The IVSURE prototype uses weight-based estimation to determine the IV fluid status.

The measured weight may include the weight of the bottle, container, holder, or other mechanical components depending on the tare and calibration setup.

For real-world clinical deployment, the system would require further validation and calibration using appropriate medical-grade equipment and standardized testing procedures.