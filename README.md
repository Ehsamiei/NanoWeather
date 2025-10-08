# NanoWeather
Arduino Nano Weather Station with OLED + DHT11 and 3D printed case

# NanoWeather 🌡️💧

A simple open-source **thermometer + humidity station** built with an  
**Arduino Nano (old bootloader)**, a **DHT11 sensor**, and a **0.96" OLED display (SSD1306)**.  

The project also includes a **3D printed case (STL provided)** to make it a neat standalone device.

---

## ✨ Features
- Displays **temperature (°C)** with a thermometer icon.
- Displays **humidity (%)** with a water droplet icon.
- Updates every 2 seconds.
- Designed to fit inside a custom **3D printed enclosure**.
- 3d model Compatible with **Arduino Nano (mini usb)**.

---

## 🛠️ Hardware Used
- Arduino Nano (old bootloader)
- DHT11 sensor
- 0.96" OLED display (SSD1306, I²C)
- 3D-printed case (STL provided)

---

## 📂 Repository Contents
- `src/` → Arduino code (`.ino`)
- `case/STL/` → 3D printable STL files
- `case/images/` → Rendered Photos of the case
- `README.md` → Documentation

---

## 🔌 Connections

### Arduino Nano ↔ OLED (0.96" SSD1306, I²C)
| OLED Pin | Arduino Nano Pin |
|----------|-----------------|
| VCC      | 5V              |
| GND      | GND             |
| SDA      | A4              |
| SCL      | A5              |

### Arduino Nano ↔ DHT11 Sensor
| DHT11 Pin | Arduino Nano Pin |
|-----------|-----------------|
| VCC       | 5V              |
| GND       | GND             |
| DATA      | D2              |

> **Note:** If your DHT11 module does not include a pull-up resistor, add a 10kΩ resistor between DATA and VCC.

## 💾 Uploading

Open the .ino file in Arduino IDE or PlatformIO.

Install required libraries:

- `Adafruit SSD1306`
- `Adafruit GFX`
- `DHT sensor library`

Select Arduino Nano as your board.

Upload and run! 🎉

## 🛠️ Component Placement
Component placement is straightforward, but the DHT sensor extends slightly out of the back of the case. The lid snaps securely in place.

---

## 📜 License

Released under the MIT License
.
Feel free to use, modify, and share this project.