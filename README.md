# 💡 ESP32 Wi-Fi Controlled LED using Web Server

**Developed by Rajan Robotics**  
*Vision to Reality*

## 📌 Project Overview

The ESP32 Wi-Fi Controlled LED is a beginner-friendly IoT project that demonstrates wireless control using the ESP32 DevKit V1.

The ESP32 operates as a Wi-Fi Access Point and hosts a simple web server. Users can connect their smartphone or computer directly to the ESP32 Wi-Fi network and access a web page to control an LED.

By pressing the ON and OFF buttons on the web page, users can control the LED wirelessly without requiring an external Wi-Fi router.

## 🎯 Objectives

- Understand ESP32 Wi-Fi functionality.
- Configure ESP32 in Access Point mode.
- Create a simple web server.
- Control GPIO pins through a web browser.
- Understand basic IoT communication.

## 🧰 Components Required

| S.No. | Component | Quantity |
|---|---|---:|
| 1 | ESP32 DevKit V1 | 1 |
| 2 | LED | 1 |
| 3 | 220Ω Resistor | 1 |
| 4 | Breadboard | 1 |
| 5 | Jumper Wires | As required |
| 6 | USB Cable | 1 |

## 🔌 Circuit Connections

### LED – ESP32 DevKit V1

| LED Connection | ESP32 Pin |
|---|---|
| Anode (+) through 220Ω resistor | GPIO 18 |
| Cathode (−) | GND |

## ⚙️ Working Principle

1. ESP32 starts in Wi-Fi Access Point mode.
2. It creates a wireless network named `Rajan_Robotics`.
3. A smartphone or computer connects to this network.
4. The user opens the ESP32 web server address in a browser.
5. A web page displays LED ON and OFF buttons.
6. Pressing ON sets GPIO 18 HIGH and switches ON the LED.
7. Pressing OFF sets GPIO 18 LOW and switches OFF the LED.

## 📡 Wi-Fi Configuration

| Parameter | Value |
|---|---|
| Wi-Fi Mode | Access Point |
| SSID | Rajan_Robotics |
| Password | RR123456 |
| IP Address | 192.168.4.1 |
| Web Server Port | 80 |

## ✨ Features

- Built-in ESP32 Wi-Fi functionality.
- Wireless LED control.
- ESP32 acts as its own Wi-Fi Access Point.
- Web-based control interface.
- No external router or internet connection required.
- Smartphone and computer browser compatibility.
- Simple and beginner-friendly IoT project.

## 💻 Software Requirements

- Arduino IDE
- ESP32 Board Package
- USB cable
- Smartphone or computer with Wi-Fi and web browser

### Required Arduino Library

- WiFi.h (included with the ESP32 Arduino board package)

No external web server library is required.

## 🧪 Testing Procedure

1. Connect the LED to GPIO 18 through a 220Ω resistor.
2. Connect the ESP32 to your computer using USB.
3. Select ESP32 Dev Module in Arduino IDE.
4. Upload the Arduino program.
5. Open Serial Monitor at 115200 baud.
6. Connect your smartphone to `Rajan_Robotics`.
7. Enter password `RR123456`.
8. Open `http://192.168.4.1` in your browser.
9. Press ON and OFF to control the LED.

## 🏠 Applications

- Wireless lighting control.
- IoT learning demonstrations.
- Smart home prototypes.
- Embedded web server applications.
- Wireless automation projects.

## 🚀 Future Improvements

- Control multiple LEDs independently.
- Add relay-based appliance control.
- Monitor sensor values through a web page.
- Add temperature and humidity monitoring.
- Develop a mobile-friendly IoT dashboard.
- Control devices through an external Wi-Fi network.

## 📁 Repository Structure

```text
ESP32-WiFi-Controlled-LED/
│
├── Code/
│   └── ESP32_WiFi_LED_Control.ino
│
├── Circuit/
│   └── circuit_diagram.png
│
├── Images/
│   └── working_prototype.jpg
│
├── Videos/
│   └── demo_video_link.txt
│
├── README.md
└── LICENSE
```

## 👨‍💻 Developed By

**Rajan Robotics**  
*Vision to Reality*

Government Recognised Enterprise  
UDYAM Registration: UDYAM-TN-27-0023934

**Learn | Build | Innovate | Inspire**

---

![ESP32 Wi-Fi Controlled LED using Web Server](ESP32_Wi-Fi_Controlled_LED_using_Web%20Server.png)

⭐ If you find this project useful, consider starring this repository!
