# ESP32 Static IP Configuration

## Project Overview

This project demonstrates how to configure an ESP32 using a manually assigned Static IP address instead of obtaining an IP address automatically through DHCP.

The ESP32 operates in Station (STA) mode, connects to a Wi-Fi network, and displays its network configuration through the Serial Monitor.

The project was developed using **VS Code, PlatformIO, Arduino Framework, and Wokwi** and tested with real ESP32 hardware.

## Objectives

- Understand the difference between DHCP and Static IP addressing.
- Configure an ESP32 with a manually assigned IP address.
- Use the `WiFi.config()` function.
- Configure Gateway, Subnet Mask, and DNS addresses.
- Connect the ESP32 to Wi-Fi.
- Verify network settings through the Serial Monitor.

## Hardware and Software Requirements

- ESP32 Development Board
- VS Code
- PlatformIO IDE Extension
- Wokwi Simulator
- Arduino Framework

## Network Configuration

The project contains two configurations: one for real ESP32 hardware and another for Wokwi simulation.

### 1. Real Hardware Configuration

| Parameter | Value |
|---|---|
| Wi-Fi SSID | Device |
| Static IP | 192.168.137.100 |
| Gateway | 192.168.137.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

The ESP32 connects to the specified Wi-Fi network using manually configured network parameters.

### 2. Wokwi Simulation Configuration

| Parameter | Value |
|---|---|
| Wi-Fi SSID | Wokwi-GUEST |
| Password | Empty |
| Static IP | 10.10.0.2 |
| Gateway | 10.10.0.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

Wokwi provides a simulated Wi-Fi environment through its Wokwi-GUEST network. Its networking behavior may differ from a physical router.

## Program Explanation

The program uses the ESP32 Wi-Fi library:

`#include <WiFi.h>`

The main functions are:

- **WiFi.mode(WIFI_STA):** Configures the ESP32 in Station mode.
- **WiFi.config():** Manually assigns the IP address, Gateway, Subnet Mask, and DNS.
- **WiFi.begin():** Starts the connection to the specified Wi-Fi network.
- **WiFi.status():** Checks the current Wi-Fi connection status.
- **WL_CONNECTED:** Indicates a successful Wi-Fi connection.

After connecting, the program displays the network configuration through the Serial Monitor.

## How to Run

1. Open the project in VS Code.
2. Install the PlatformIO extension.
3. Select the ESP32 Dev Module board.
4. Configure the required Wi-Fi credentials in `src/main.cpp`.
5. Select the appropriate network configuration for real hardware or Wokwi.
6. Build the project using PlatformIO.
7. Upload the firmware to the physical ESP32 or start the Wokwi simulation.
8. Open the Serial Monitor at 115200 baud.
9. Check the connection status and displayed network information.

## Expected Serial Monitor Output

```text
Connecting to WiFi...
WiFi Connected Successfully!

Network Configuration:
IP Address: [Configured Static IP]
Gateway: [Configured Gateway]
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
```

The displayed values depend on the selected network configuration.

## DHCP vs Static IP

| DHCP | Static IP |
|---|---|
| IP assigned automatically | IP configured manually |
| Address may change | Address remains consistent |
| Easier to manage | Requires manual configuration |
| Suitable for ordinary clients | Useful for servers and IoT devices |


## Conclusion

This project demonstrates how to configure an ESP32 with a Static IP address and connect it to a Wi-Fi network. It provides practical experience with Wi-Fi Station mode, network configuration, and connection verification using the Arduino Wi-Fi library.