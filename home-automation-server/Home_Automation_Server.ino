#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>

const int relayPin = 5;  // Use appropriate GPIO pin (5 for D1)
ESP8266WebServer server(80);

boolean relayState = false;

void handleRoot() {
  String relayStatus = relayState ? "ON" : "OFF";

  String html = "<html>";
  html += "<head>";
  html += "<style>";
  html += "body { font-family: Arial, sans-serif; margin: 0; padding: 0; background-image: url('background.jpg'); background-size: cover; background-attachment: fixed; }";
  html += ".container { background-color: rgba(255, 255, 255, 0.2); border-radius: 10px; padding: 20px; width: 300px; position: absolute; top: 50%; left: 50%; transform: translate(-50%, -50%); box-shadow: 0 2px 10px rgba(0, 0, 0, 0.2); }";
  html += "button { background-color: #3498db; color: white; border: none; padding: 10px 20px; border-radius: 5px; cursor: pointer; font-size: 16px; display: block; margin: 0 auto; }";
  html += ".status { font-size: 24px; margin-top: 20px; }";
  html += "</style>";
  html += "</head>";
  html += "<body>";
  html += "<div class='container'>";
  html += "<h1 style='color: #fff;'>Relay Control</h1>";
  html += "<form action='/toggle' method='POST'>";
  html += "<button type='submit'>Toggle Relay</button>";
  html += "</form>";
  html += "<p class='status'>Relay is " + relayStatus + "</p>";
  html += "</div>";
  html += "</body>";
  html += "</html>";

  server.send(200, "text/html", html);
}

void handleToggle() {
  // Toggle the relay state
  relayState = !relayState;
  digitalWrite(relayPin, relayState);

  // Redirect back to the root page
  server.sendHeader("Location", "/", true);
  server.send(302, "text/plain", "");
}

void setup() {
  Serial.begin(115200);
  Serial.println();

  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, relayState);

  WiFi.mode(WIFI_STA);
  WiFi.begin("Sadat 2.4 GHz", "sadatrah");  // Replace with your Wi-Fi credentials

  Serial.print("Connecting to WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();

  Serial.println("Connected to WiFi");
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.on("/toggle", HTTP_POST, handleToggle);

  server.begin();
}

void loop() {
  server.handleClient();
}
