# 👁️ IR Sensor Detection Display with I2C LCD

This Arduino project uses an **IR sensor** to detect obstacles and displays the live detection status on a **16x2 I2C LCD**. It includes **custom icons** (eye, skull, and checkmark) to visually represent the sensor state in real time.

---

## 🧠 Features

* 👁️ Real-time obstacle detection using IR sensor
* 📟 Status displayed clearly on LCD (BLOCKED / CLEAR)
* 💀 Skull icon for obstacle alert
* ✔️ Checkmark for safe or clear area
* ⚙️ Simple and compact code using digital read

---

## 🧰 Components Required

| Component                  | Quantity | Description                 |
| -------------------------- | -------- | --------------------------- |
| Arduino Uno                | 1        | Main controller             |
| IR Obstacle Sensor         | 1        | Detects obstacles or motion |
| 16x2 LCD with I2C Backpack | 1        | Displays detection status   |
| Jumper Wires               | —        | For connections             |

---

## 🔌 Circuit Connections

| IR Sensor Pin | Arduino Pin |
| ------------- | ----------- |
| VCC           | 5V          |
| GND           | GND         |
| OUT           | D2          |

| LCD Pin | Arduino Pin |
| ------- | ----------- |
| SDA     | SDA         |
| SCL     | SCL         |

---

## ⚙️ Libraries Used

Install via **Arduino IDE → Library Manager**:

* **LiquidCrystal_I2C** by Frank de Brabander

---

## 💾 Code Overview

* Reads **digital output** from IR sensor (HIGH = obstacle, LOW = clear).
* Displays “BLOCKED 💀” when an object is detected.
* Displays “CLEAR ✔️” when no obstacle is present.
* Uses **custom icons** for enhanced user interface.

---

## 📸 Sample LCD Output

When obstacle detected:

```
👁️ IR: BLOCKED 💀
D:1 Obstacle 💀
```

When no obstacle:

```
👁️ IR: CLEAR ✔️
D:0 No Obstacle
```
