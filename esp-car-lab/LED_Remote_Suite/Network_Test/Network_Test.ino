//#include <WiFi.h>
//
//const char* ssid = "YOUR_WIFI_SSID";
//const char* password = "YOUR_WIFI_PASSWORD";
//
//void get_network_info(){
//    if(WiFi.status() == WL_CONNECTED) {
//        Serial.print("[*] Network information for ");
//        Serial.println(ssid);
//
//        Serial.println("[+] BSSID : " + WiFi.BSSIDstr());
//        Serial.print("[+] Gateway IP : ");
//        Serial.println(WiFi.gatewayIP());
//        Serial.print("[+] Subnet Mask : ");
//        Serial.println(WiFi.subnetMask());
//        Serial.println((String)"[+] RSSI : " + WiFi.RSSI() + " dB");
//        Serial.print("[+] ESP32 IP : ");
//        Serial.println(WiFi.localIP());
//    }
//}
//
//void setup(){
//    Serial.begin(115200);
//    delay(1000);
//
//    WiFi.begin(ssid, password);
//    Serial.println("\nConnecting");
//
//    while(WiFi.status() != WL_CONNECTED){
//        Serial.print(".");
//        delay(100);
//    }
//
//    Serial.println("\nConnected to the WiFi network");
//    get_network_info();
//}
//
//void loop(){}



#include “WiFi.h”

void setup()
{
Serial.begin(115200);

// Set WiFi to station mode and disconnect from an AP if it was previously connected
WiFi.mode(WIFI_STA);
WiFi.disconnect();
delay(100);

Serial.println(“Setup done”);
}

void loop()
{
Serial.println(“scan start”);

// WiFi.scanNetworks will return the number of networks found
int n = WiFi.scanNetworks();
Serial.println(“scan done”);
if (n == 0) {
Serial.println(“no networks found”);
} else {
Serial.print(n);
Serial.println(” networks found”);
for (int i = 0; i < n; ++i) {
// Print SSID and RSSI for each network found
Serial.print(i + 1);
Serial.print(“: “);
Serial.print(WiFi.SSID(i));
Serial.print(” (“);
Serial.print(WiFi.RSSI(i));
Serial.print(“)”);
Serial.println((WiFi.encryptionType(i) == WIFI_AUTH_OPEN)?” “:”*”);
delay(10);
}
}
Serial.println(“”);

// Wait a bit before scanning again
delay(5000);
}
