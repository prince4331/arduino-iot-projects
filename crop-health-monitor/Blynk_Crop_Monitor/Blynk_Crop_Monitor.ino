#define BLYNK_TEMPLATE_ID "TMPL5efI6EQt"
#define BLYNK_TEMPLATE_NAME "Real time crop health"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"

#define BLYNK_PRINT Serial
#include <ESP8266WiFi.h> 
#include <BlynkSimpleEsp8266.h>

#include <DHT.h>

char auth[] = BLYNK_AUTH_TOKEN;


// char ssid[] = "YOUR_WIFI_SSID";
// char pass[] = "YOUR_WIFI_PASSWORD";
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_PASSWORD";

BlynkTimer timer;


int data = 0;
int value = 0;


bool pirbutton = 0;

#define PIR 0  //D3

#define led1 14       //D5
#define led2 12       //D6
#define soil A0
#define buzzer 13     //D7
#define DHTPIN 4      //D2
#define DHTTYPE DHT11  
DHT dht(DHTPIN, DHTTYPE);



void sendSensor()
{
  
  float h = dht.readHumidity();
  float t = dht.readTemperature(); // or dht.readTemperature(true) for Fahrenheit

  if (isnan(h) || isnan(t)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

    Blynk.virtualWrite(V0, t);
    Blynk.virtualWrite(V1, h);
    Serial.print("Temperature : ");
    Serial.print(t);
    Serial.print("    Humidity : ");
    Serial.println(h);
}

void soilMoistureSensor() {
  int value = analogRead(soil);
  value = map(value, 0, 1024, 0, 100);
  value = (value - 100) * -1;

  Blynk.virtualWrite(V4, value);
  
  Serial.print("S:");
  Serial.print(value);
  Serial.println(" ");

}

BLYNK_WRITE(V2)
{
  int pin=param.asInt();
  digitalWrite(led1,pin);
  }

BLYNK_WRITE(V3)
{
  int pin=param.asInt();
  digitalWrite(led2,pin);
  }

  BLYNK_WRITE(V5) {
  pirbutton = param.asInt();
}



void pirsensor() {
  bool value = digitalRead(PIR);
  if (pirbutton == 1) {

      digitalWrite(buzzer, HIGH);
    }
    else if (pirbutton == 0) {
      digitalWrite(buzzer, LOW);
    }
  }




void setup()
{   
  
  Serial.begin(115200);
  

  Blynk.begin(auth, ssid, pass);
  dht.begin();
  timer.setInterval(100L, sendSensor);
   timer.setInterval(100L, soilMoistureSensor);
       timer.setInterval(100L, pirsensor);

    pinMode(led1,OUTPUT);
    pinMode(led2,OUTPUT);
    pinMode(buzzer, OUTPUT);
 
     pinMode(PIR, INPUT);     //D3  

 
  }

void loop() {

  Blynk.run();
  timer.run();
 }

