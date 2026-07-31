# ESP32-Smart-Walking-Stick
An open-source IoT smart walking stick for visually impaired users. Uses ESP32, ultrasonic and water sensors to detect obstacles and puddles, providing vibration, buzzer alerts, GPS location, and SOS notifications for safer navigation.
# IoT-Based Smart Walking Stick for Visually Impaired People

## 📌 Overview
The IoT-Based Smart Walking Stick is an assistive device designed to improve the safety and independence of visually impaired individuals. The system uses an ESP32 microcontroller to detect obstacles and water puddles, providing instant alerts through a buzzer and vibration motor. It also features GPS-based live location tracking and an SOS emergency button to notify caregivers or family members during emergencies.

---

## 🎯 Objectives
- Assist visually impaired people in safe navigation.
- Detect obstacles in real time.
- Detect water puddles to prevent accidents.
- Provide vibration and buzzer alerts.
- Share live GPS location during emergencies.
- Improve user safety using IoT technology.

---

## ✨ Features
- Obstacle Detection using Ultrasonic Sensor
- Water Puddle Detection
- Buzzer Alert
- Vibration Alert
- Emergency SOS Button
- Live GPS Location Sharing
- Mobile Notifications
- Rechargeable Battery

---

## 🛠 Hardware Components

| Component | Quantity |
|-----------|----------|
| ESP32 Development Board | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| Water Detection Sensor | 1 |
| GPS Module (NEO-6M) | 1 |
| GSM Module (SIM800L) *(Optional if Wi-Fi is unavailable)* | 1 |
| Active Buzzer | 1 |
| Vibration Motor | 1 |
| Push Button (SOS) | 1 |
| TP4056 Charging Module | 1 |
| 3.7V Li-ion Battery | 1 |
| Voltage Regulator/Booster | 1 |
| Walking Stick | 1 |

---

## ⚙ Software Requirements
- Arduino IDE
- ESP32 Board Package
- TinyGPS++ Library
- WiFi Library
- HTTPClient Library
- ArduinoJson Library

---

## 🔄 Working Principle
1. The ultrasonic sensor continuously measures the distance to nearby obstacles.
2. If an obstacle is detected within a predefined range, the buzzer and vibration motor alert the user.
3. The water sensor detects puddles or wet surfaces and provides an immediate warning.
4. When the SOS button is pressed, the ESP32 retrieves the user's current GPS location.
5. The location is transmitted via Wi-Fi or GSM to family members or caregivers.
6. The system runs on a rechargeable battery, making it portable and convenient.

---

## 📱 Applications
- Assistance for visually impaired individuals
- Elderly safety
- Outdoor navigation
- Emergency tracking
- Smart healthcare devices

---

## 🚀 Future Enhancements
- AI-based object recognition using ESP32-CAM
- Voice navigation assistance
- Fall detection
- Google Maps integration
- Health monitoring sensors
- Mobile application for caregivers

---

## ✅ Advantages
- Low-cost solution
- Portable and lightweight
- Easy to use
- Improves independent mobility
- Real-time emergency assistance
- Rechargeable power supply

---

## 👨‍💻 Authors
Developed as an IoT & Embedded Systems Prototype Project for academic and research purposes.

---

## 📄 License
This project is intended for educational and non-commercial use.
