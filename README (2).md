# 🌧️ Automatic Rain Shed for Cricket Ground

![Arduino](https://img.shields.io/badge/Arduino-00979C?style=for-the-badge&logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)

**IoT-based Automatic Rain Detection & Motor-Controlled Shed System**

---

## 📝 Problem Statement

Cricket grounds are completely exposed to rain.  
Sudden rain causes:
- Damage to the pitch and turf
- Long match delays
- Manual labour to pull heavy tarpaulin sheets

Manual operation of rain sheds is slow, requires multiple people, and often happens too late.  
There is no smart system that **automatically detects rain and closes the shed in real-time**.

---

## ✨ Solution

This project is a fully automatic rain shed system using Arduino.  
It continuously monitors rain using a sensor and instantly controls two motors to:
- **Close the shed** when rain starts
- **Open the shed** when rain stops

The system is low-cost, reliable, and runs 24/7 without human intervention.

---

## 🚀 How It Works (Step-by-Step)

1. **Rain Sensor** reads analog value from pin A0 every 500ms.
2. **State Detection** compares current rain status with previous status.
3. **Rain Detected** → Motors run **clockwise** (close shed) for 2 seconds.
4. **Rain Stopped** → Motors run **anti-clockwise** (open shed) for 2 seconds.
5. **Motors Stop** automatically after 2 seconds to prevent overheating.
6. **Serial Monitor** shows live status ("🌧 Rain detected → Closing shed" or "☀ No rain → Opening shed").

The system only acts when rain status **changes**, so it doesn’t keep running motors unnecessarily.

---

## 📋 Hardware Requirements

| Component              | Quantity | Pin Connection          |
|------------------------|----------|-------------------------|
| Arduino Uno / Nano     | 1        | -                       |
| Rain Sensor (FC-37)    | 1        | A0                      |
| DC Motors (12V)        | 2        | Motor 1: 6,7,9<br>Motor 2: 5,4,10 |
| L298N Motor Driver     | 1        | Connected to motors     |
| 12V Power Supply       | 1        | For motors              |
| Jumper wires           | -        | -                       |

**Important**: Use a separate 12V supply for motors. Do **not** power motors directly from Arduino.

---

## 🔌 Pin Configuration

- **Rain Sensor** → A0
- **Motor 1** (Left side):
  - IN1 → Pin 6
  - IN2 → Pin 7
  - PWM (ENA) → Pin 9
- **Motor 2** (Right side):
  - IN1 → Pin 5
  - IN2 → Pin 4
  - PWM (ENB) → Pin 10

---
