# ESP32-Static-IP-Homework

**Course:** Embedded IoT Systems | **Instructor:** Dr. Nasir Mahmood
**Student:** Maryam Basharat | **Registration No.:** YOUR REG NO

## 1. Objective
Modify the ESP32 Wi-Fi connection program so that the board uses a manually configured **Static IP address** instead of getting one automatically through DHCP. The ESP32 runs in Station (STA) mode, connects to Wi-Fi, and prints the connection status and network configuration on the Serial Monitor.

## 2. Hardware / Simulation Setup
| Item | Details |
|---|---|
| Board | ESP32 DevKit (PlatformIO board `esp32dev`; Wokwi part `board-esp32-devkit-c-v4`) |
| IDE | VS Code + PlatformIO |
| Simulator | Wokwi for VS Code |
| Framework | Arduino |
| Serial baud rate | 115200 |
| Upload port | COM4 (change to your own port) |

No external components are required; only the ESP32 board is used.

## 3. Wi-Fi Configuration
| Parameter | Value |
|---|---|
| SSID | `SOfT TELL` |
| Password | `YOUR_WIFI_PASSWORD` (set your own in `src/main.cpp`; do not publish real passwords) |
| Mode | Station (`WIFI_STA`) |

## 4. Static IP Parameters
| Parameter | Value |
|---|---|
| Static IP | 192.168.100.58 |
| Gateway | 192.168.100.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS (optional) | 8.8.4.4 |

All addresses belong to the network `192.168.100.0/24`. The IP `.58` differs from the gateway and must not be used by any other device (avoids IP conflict).

## 5. Project Structure
```
ESP32-Static-IP-Homework/
|-- src/main.cpp
|-- platformio.ini
|-- diagram.json
|-- wokwi.toml        (if used)
`-- README.md
```

## 6. How to Run
1. Install **VS Code**, the **PlatformIO IDE** extension and (for simulation) **Wokwi for VS Code**.
2. Clone the repository:
   ```bash
   git clone https://github.com/<your-username>/ESP32-Static-IP-Homework.git
   ```
3. Open the folder in VS Code.
4. In `src/main.cpp`, set your Wi-Fi `ssid` and `password`, and choose a static IP, gateway and subnet that match **your** router.
5. Build: PlatformIO -> **Build** (checkmark icon).
6. **Physical ESP32:** connect the board, set `upload_port` in `platformio.ini`, click **Upload**, then open **Serial Monitor** (115200 baud).
7. **Wokwi:** press `F1` -> **Wokwi: Start Simulator** (see limitation below).

## 7. Program Flow
1. Include `<WiFi.h>`; define SSID, password, Static IP, Gateway, Subnet Mask and DNS.
2. `WiFi.mode(WIFI_STA)` sets Station mode.
3. `WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS)` is called **before** connecting. If it fails, an error is printed.
4. `WiFi.begin(ssid, password)` starts the connection.
5. A loop checks `WiFi.status() != WL_CONNECTED` and prints "Connecting..." until connected.
6. Connection status, IP address, Gateway, Subnet Mask, and Primary/Secondary DNS are printed.

## 8. Expected Output
```
Configuring Static IP...
Static IP Configured Successfully!
Connecting...
Connecting...
Connected Successfully!
--------------------------
IP Address: 192.168.100.58
Gateway: 192.168.100.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4
--------------------------
```

## 9. Limitation
Wokwi uses its own simulated network (`10.13.37.x`), so home-router settings such as `192.168.100.x` cannot be validated in the simulator. This limitation is documented, and the static-IP behaviour was tested with a physical ESP32 and the real router.

## 10. Author
Submitted by Maryam Basharat (YOUR REG NO) - Embedded IoT Systems Homework.