# Earthquake-Detection-System-Using-ESP32
An ESP32-based Earthquake Detection System that uses an MPU6050 accelerometer and gyroscope sensor to monitor vibrations, estimate earthquake magnitude, and provide real-time alerts through an LCD display, LED, and buzzer.

## 📌 Project Overview
This project presents an intelligent, automated Earthquake Detection System designed for early warning indication. By tracking acceleration levels across 3 axes, the system calculates total seismic magnitude. If the vibration levels cross a predefined safety threshold, the system immediately shifts into emergency mode—sounding a buzzer, flashing an LED, and displaying warning alerts on an LCD screen.

### 🎯 Objectives
*   Continuous real-time monitoring of seismic vibrations.
*   Live mathematical estimation of earthquake magnitude.
*   Instant generation of visual and audible alarms to improve safety response time.
*   Local data logging via Serial Monitor for debugging and analytical tracking.

---

## ✨ Features
*   **Real-Time Vibration Monitoring:** Uses high-precision 3-axis accelerometer data.
*   **Dynamic Magnitude Estimation:** Processes raw data instantly into quantifiable seismic scales.
*   **Dual-Stage Automated Alerts:** Triggers a high-output buzzer and LED indicator during danger thresholds.
*   **I2C LCD Status Interface:** Dynamically switches displays between `"System Normal"` and `"EARTHQUAKE!"`.
*   **Hardware Simulation Ready:** Fully verified and tested using the Wokwi simulator.

---

## 🛠️ Components & Hardware Architecture

### Components List
| Component | Quantity | Description |
| :--- | :---: | :--- |
| **ESP32 DevKit V1** | 1 | Main Wi-Fi/Bluetooth enabled microcontroller core |
| **MPU6050 Sensor** | 1 | 3-Axis Accelerometer & Gyroscope |
| **I2C LCD Display (16x2)** | 1 | Local character display for system states |
| **LED** | 1 | Visual warning indicator |
| **Buzzer** | 1 | Audible alarm indicator |
| **Resistor** | 1 | Current limiting resistor for LED |
| **Jumper Wires** | Several | Interfacing connections |

### Pin Configuration
| Component | ESP32 Pin | Function |
| :--- | :---: | :--- |
| **MPU6050 SDA** | GPIO 21 | I2C Data Line |
| **MPU6050 SCL** | GPIO 22 | I2C Clock Line |
| **I2C LCD SDA** | GPIO 21 | Shared I2C Data Line |
| **I2C LCD SCL** | GPIO 22 | Shared I2C Clock Line |
| **LED** | GPIO 2 | Digital Output |
| **Buzzer** | GPIO 15 | Digital Output |

---

## ⚙️ Working Principle
1.  **Data Acquisition:** The MPU6050 sensor tracks continuous acceleration forces.
2.  **Processing:** The ESP32 reads these raw values over the I2C protocol and computes the resultant total acceleration vector.
3.  **Threshold Comparison:** 
    *   **If Magnitude > Threshold:** System registers a seismic anomaly. The LED turns **ON**, the Buzzer **activates**, and the LCD screen flashes **"EARTHQUAKE!"**.
    *   **If Magnitude < Threshold:** System remains stable. The LED/Buzzer stay **OFF**, and the LCD reads **"System Normal"**.

---

## 🚀 Future Scope
*   **IoT Dashboard:** Integration with Blynk or ThingSpeak for remote, cloud-based monitoring.
*   **GSM Integration:** Adding an SMS module to send direct emergency text alerts to local authorities.
*   **Cloud Data Logging:** Storing historical seismic events in a cloud database for predictive analytics.
*   **Mobile App Development:** Building a dedicated application for real-time mobile push notifications.

---

## 👨‍💻 Author
*   **Pranay** 
    *   B.Tech Student (Roll No: 23UEE122)
    *   Department of Electrical Engineering
    *   National Institute of Technology Agartala
 
      ### 🚀 Live Simulation
You can run, test, and interact with this project directly in your browser without any hardware setup:
👉 **[Launch Wokwi Simulation](https://wokwi.com/projects/468344063028653057)**
