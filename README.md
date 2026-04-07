# 🚗 Smart EV Fast-Charging System (IoT Enabled) ⚡

<div align="center">
  <img src="https://img.shields.io/badge/Main--Controller-ESP32--WROOM--32-blue?style=for-the-badge&logo=espressif" />
  <img src="https://img.shields.io/badge/Industry-Electric%20Vehicles-green?style=for-the-badge" />
  <img src="https://img.shields.io/badge/IoT-Blynk%20%2F%20MQTT-orange?style=for-the-badge" />
</div>

## 📌 Project Overview
Developing a next-generation **Smart EV Charging Infrastructure** prototype. This system leverages the dual-core power of **ESP32** to manage complex fast-charging algorithms while maintaining real-time cloud connectivity for remote monitoring.

### 🌟 Advanced Features
- **🚀 Dual-Mode Charging:** Intelligent switching between **Fast Charge (CC Mode)** and **Trickle Charge (CV Mode)** to protect battery chemistry.
- **📱 Remote Telemetry:** Live streaming of Voltage, Current, and Battery SOC (State of Charge) to a mobile dashboard.
- **🛡️ Smart Safety Protocols:** Built-in Over-voltage, Under-voltage, and Thermal runaway protection with auto-cutoff.
- **🖥️ Local HMI (OLED):** Real-time visual feedback of charging parameters and estimated time to full charge.

---

## 🏗️ System Architecture & Connectivity

The system architecture is divided into three layers: **Power Layer**, **Control Layer**, and **Cloud Layer**.

### 🔌 Hardware Design (BOM)
| Component | Specification | Function |
| :--- | :--- | :--- |
| **MCU** | ESP32 (32-bit Dual Core) | Central Control & WiFi Hub |
| **Sensor** | ACS712 / INA219 | Real-time Current Monitoring |
| **Switching** | 30A Opto-isolated Relay | High-voltage isolation |
| **Display** | 1.3" OLED (I2C) | Local Monitoring Dashboard |
| **Voltage Divider** | Precision Resistors | High-precision ADC Voltage sensing |

### 📍 Hardware Interfacing (Pinout)
- **Relay (Main Power):** `GPIO 18`
- **Current/Voltage Sensor:** `GPIO 34 (ADC)`
- **OLED Display:** `SDA: GPIO 21`, `SCL: GPIO 22`
- **Alert Buzzer:** `GPIO 5`

---

## ⚙️ Charging Logic & Algorithm
The firmware follows a robust **State-Machine Logic**:
1. **Standby:** Waiting for EV connection.
2. **Identification:** Authenticating the battery pack voltage.
3. **Fast Charging:** Delivering 80% SoC using maximum safe current.
4. **Optimization:** Reducing current for the final 20% to ensure cell balancing.
5. **Completion:** Safe isolation of the power grid from the vehicle.

---

## 🛠️ Software Stack
- **Firmware:** C++ (Arduino Framework)
- **Libraries:** `Adafruit_SSD1306`, `WiFi.h`, `HTTPClient.h`
- **Dashboard:** Blynk IoT / Custom MQTT Broker
- **Design Tools:** AutoCAD EE (Schematics), Revit (Station Housing)

---

## 📈 Future Developments
- [ ] **Dynamic Load Balancing:** Adjusting charging speed based on Grid Load.
- [ ] **Solar Integration:** Prioritizing Renewable Energy for charging.
- [ ] **Payment Gateway:** RFID-based authentication for commercial use.

---

## 👨‍💻 Developer
**Abhay** *Electrical & Electronics Engineer | HIET (2026)*
*10 SGPA Diploma Holder | Govt. Polytechnic Kangra*

<p align="left">
  <a href="https://www.linkedin.com/in/abhay-abhay-9806a0355"><img src="https://img.shields.io/badge/LinkedIn-Profile-blue?style=flat&logo=linkedin" /></a>
</p>

---
