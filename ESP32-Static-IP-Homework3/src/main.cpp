#include <WiFi.h>

// WiFi credentials
const char* ssid = "SOfT TELL";
const char* password = "farhanali100";

// Static IP configuration
IPAddress local_IP(192, 168, 100, 58);
IPAddress gateway(192, 168, 100, 1);
IPAddress subnet(255, 255, 255, 0);

// DNS addresses
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {
    Serial.begin(115200);
    delay(2000);

    // Configure Station Mode
    WiFi.mode(WIFI_STA);

    // Configure Static IP
    Serial.println("Configuring Static IP...");

    if (!WiFi.config(local_IP, gateway, subnet,
                     primaryDNS, secondaryDNS)) {

        Serial.println("Static IP Configuration Failed!");
        return;
    }

    Serial.println("Static IP Configured Successfully!");

    // Connect to WiFi
    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {

        delay(500);
        Serial.println("Connecting...");
    }

    Serial.println("Connected Successfully!");

    Serial.println("--------------------------");

    // Display network details
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());

    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP(0));

    Serial.print("Secondary DNS: ");
    Serial.println(WiFi.dnsIP(1));

    Serial.println("--------------------------");
}

void loop() {

}