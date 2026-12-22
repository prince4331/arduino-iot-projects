#define BLYNK_PRINT Serial

#define BLYNK_TEMPLATE_ID "TMPLpmqh4QfB"
#define BLYNK_DEVICE_NAME "Motion security alert"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"


#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// You should get Auth Token in the Blynk App.
// Go to the Project Settings (nut icon).
char auth[] = BLYNK_AUTH_TOKEN;

// Your WiFi credentials.
// Set password to "" for open networks.
char ssid[] = "YOUR_WIFI_SSID"; 
char pass[] = "YOUR_WIFI_PASSWORD"; 

BlynkTimer timer;
bool pirbutton = 0;

#define PIR 0

void setup() {
  Serial.begin(9600);
  pinMode(4, OUTPUT);     //D2
  pinMode(PIR, INPUT);     //D3

  Blynk.begin(auth, ssid, pass);

    timer.setInterval(100L, pirsensor);


}
BLYNK_WRITE(V0) {
  pirbutton = param.asInt();
}



void pirsensor() {
  bool value = digitalRead(PIR);
  if (pirbutton == 1) {
    if (value == 0) {
      digitalWrite(4, LOW);
    } else if (value == 1) {
      // Blynk.notify("Warning! Please check your security system");
      digitalWrite(4, HIGH);
    }
  }
}

void loop() {
  Blynk.run();
  timer.run();
}
