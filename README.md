<div align="center">

# 🤖 IoT-Based Smart Robotic Car

### Wi-Fi Remote Control • Blynk IoT • Ultrasonic Obstacle Sensing

<p>
  <img src="https://img.shields.io/badge/Platform-NodeMCU%20ESP8266-blue?style=for-the-badge" alt="NodeMCU ESP8266">
  <img src="https://img.shields.io/badge/IoT-Blynk-23C48E?style=for-the-badge" alt="Blynk IoT">
  <img src="https://img.shields.io/badge/Robotics-4WD-orange?style=for-the-badge" alt="4WD Robotics">
</p>

<p><b>A 4-wheel robotic car controlled remotely through a mobile app using an ESP8266-based IoT system.</b></p>

</div>

---

## 📌 Project Overview

The **IoT-Based Smart Robotic Car** is a 4-wheel robotic vehicle built around the **NodeMCU ESP8266**. The system is designed for mobile-app-based remote control using **Blynk IoT**, with an **L298N motor driver** controlling the DC motors.

An **HC-SR04 ultrasonic sensor** is included for distance measurement and obstacle sensing. The project brings together IoT connectivity, embedded programming, motor control, and basic robotics.

## ✨ Features

- 📱 Mobile control interface using the Blynk app.
- 📡 Wi-Fi connectivity through the NodeMCU ESP8266.
- 🚗 Four-wheel drive chassis with DC gear motors.
- ⚙️ L298N motor driver for motor control.
- 📏 HC-SR04 ultrasonic sensor for distance measurement.
- 🔌 Battery-powered robotic platform.

> **Note:** Obstacle sensing hardware is shown in the circuit diagram. Automatic obstacle avoidance depends on the uploaded firmware and its implementation.

## 📸 Actual Project

<p align="center">
  <img src="assets/robotic-car-photo.webp" alt="Actual assembled IoT robotic car" width="720">
</p>

*Actual hardware prototype assembled for this project.*

## 🔌 Circuit Diagram

<p align="center">
  <img src="assets/circuit-diagram.webp" alt="IoT robotic car circuit and block diagram" width="900">
</p>

### Main Wiring Reference

The supplied circuit diagram shows these NodeMCU connections:

| NodeMCU ESP8266 | Connected Component |
|---|---|
| D1 | L298N IN1 |
| D2 | L298N IN2 |
| D3 | L298N IN3 |
| D4 | L298N IN4 |
| D5 | HC-SR04 TRIG |
| D6 | HC-SR04 ECHO |
| GND | Common GND |

The diagram also shows the HC-SR04 powered from 5V and the L298N connected to the motor power supply.

**Power and wiring safety:** Check the exact voltage requirements of your NodeMCU board, sensor, motor driver, and battery before connecting them. The ESP8266 GPIO pins are 3.3V logic; do not apply a 5V Echo signal directly to an ESP8266 GPIO. Use an appropriate voltage divider or level shifter. Ensure all required grounds are common. Verify the actual board's power-regulator arrangement before using the L298N 5V output to power the NodeMCU.

## 🧰 Hardware Components

| Component | Purpose |
|---|---|
| NodeMCU ESP8266 | Main controller and Wi-Fi connectivity |
| L298N Motor Driver | Drives the DC motors |
| HC-SR04 Ultrasonic Sensor | Measures distance to nearby objects |
| DC Gear Motors (4) | Drive the four wheels |
| 4-Wheel Chassis | Mechanical body of the car |
| 18650 Li-ion Battery Pack | Power source |
| Power Switch | Turns the system on/off |
| Jumper Wires | Electrical connections |
| Smartphone with Blynk App | Remote control interface |

*Refer to the project's component-list file for the exact parts and specifications used in the build.*

## 🧠 System Architecture

```text
Blynk Mobile App
       │
       ▼
  Blynk Cloud
       │
       ▼
 Wi-Fi Connection
       │
       ▼
 NodeMCU ESP8266 ◄──── HC-SR04 Ultrasonic Sensor
       │
       ▼
 L298N Motor Driver
       │
       ▼
   Four DC Motors
       │
       ▼
  Robotic Car
```

## ⚙️ How It Works

1. The user sends movement commands from the Blynk mobile application.
2. The commands are communicated through the Blynk IoT platform and Wi-Fi.
3. The NodeMCU ESP8266 receives and processes the control instructions.
4. The NodeMCU sends motor-control signals to the L298N motor driver.
5. The motor driver controls the DC motors to move the robotic car.
6. The HC-SR04 sensor measures the distance to objects in front of the car. Any automatic response to an obstacle is determined by the firmware.

## 🎮 Control & Software

- **Controller:** NodeMCU ESP8266
- **Mobile interface:** Blynk IoT
- **Motor driver:** L298N
- **Sensor:** HC-SR04
- **Development environment:** Arduino IDE / ESP8266-compatible toolchain, if used by the source code

To run the project, use the source file and setup instructions included in this repository. Configure the Wi-Fi and Blynk credentials in the firmware before uploading it. Keep private credentials out of public commits.

## 🎥 Project Demonstration

The recorded demonstration video is included in this package:

[▶ Open the robotic car demo video](assets/robotic-car-demo.mp4)

After uploading the video to the repository, GitHub visitors can open it directly from the link above.

## 📂 Repository Contents

The repository also includes project resources such as source code, presentation material, images, and component documentation. Check the folders and filenames in the repository for the exact contents.

## 🚀 Possible Future Enhancements

- Add automatic obstacle-avoidance logic.
- Add live distance readings to the Blynk dashboard.
- Add battery-voltage monitoring.
- Add speed control using PWM.
- Add a camera module for live video.
- Improve the chassis and cable management.

## 📚 Learning Outcomes

- ESP8266-based IoT development.
- Wireless communication and mobile-app control.
- DC motor control using an H-bridge driver.
- Ultrasonic distance sensing.
- Hardware assembly and circuit integration.
- Debugging an embedded robotics project.

## 👨‍💻 Author

**Krishna Bhatt**

GitHub: [@krishnabhatt72](https://github.com/krishnabhatt72)

**Repository:** [IoT-Robotic-Car](https://github.com/krishnabhatt72/IoT-Robotic-Car)

---

<div align="center">

### ⭐ If you find this project useful, consider giving the repository a star!

**Built with curiosity and a passion for IoT & Robotics.**

</div>
