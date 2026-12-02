
#include <Arduino.h>
#include <WiFi.h>

// Wi-Fi Credentials
const char* ssid = "Wokwi-GUEST";
const char* password = "";

// Static Network Configuration
IPAddress local_IP(10, 10, 0, 2);
IPAddress gateway(10, 10, 0, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup()
{
    // Start Serial Monitor
    Serial.begin(115200);

    // Set ESP32 to Station Mode
    WiFi.mode(WIFI_STA);

    // Configure Static IP
    if (!WiFi.config(local_IP, gateway, subnet,
                     primaryDNS, secondaryDNS))
    {
        Serial.println("Static IP Configuration Failed!");
    }
    else
    {
        Serial.println("Static IP Configuration Successful!");
    }

    // Connect to Wi-Fi
    Serial.println("Connecting to WiFi...");
    WiFi.begin(ssid, password);

    // Wait for connection (maximum 20 seconds)
    int attempts = 0;

    while (WiFi.status() != WL_CONNECTED && attempts < 40)
    {
        delay(500);
        Serial.print(".");
        attempts++;
    }

    // Display network information
    if (WiFi.status() == WL_CONNECTED)
    {
        Serial.println("\nWiFi Connected Successfully!");

        Serial.println("\nNetwork Configuration:");

        Serial.print("IP Address: ");
        Serial.println(WiFi.localIP());

        Serial.print("Gateway: ");
        Serial.println(WiFi.gatewayIP());

        Serial.print("Subnet Mask: ");
        Serial.println(WiFi.subnetMask());

        Serial.print("Primary DNS: ");
        Serial.println(WiFi.dnsIP(0));
    }
    else
    {
        Serial.println("\nWiFi Connection Failed!");
    }
}

void loop()
{
    // Nothing to execute repeatedly
}
