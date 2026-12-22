
//scientist BENIELS LAB
/* CREATED BY: HOW TO ELECTRONICS | MODIFIED BY: SCIENTIST BENIELS  LAB */

#include <LiquidCrystal_I2C.h>
#include <Wire.h>
#include "MAX30100_PulseOximeter.h"
#include <Stepper.h>

#define REPORTING_PERIOD_MS     1000
#define stepsPerRevolution  200
#define buz 6

#define key 8
#define LHB 30                                    
#define HHB 100

LiquidCrystal_I2C lcd(0x27, 16, 2);
Stepper myStepper(stepsPerRevolution, 2, 3, 4, 5);

PulseOximeter pox;
uint32_t tsLastReport = 0;

void onBeatDetected()
{

  Serial.println("Beat!!!");

}

void setup()
{
  myStepper.setSpeed(100);
  Serial.begin(115200);
  lcd.begin();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("      Pluse");
  lcd.setCursor(0, 1);
  lcd.print("    Oximeter");
  delay(2000);

  if (!pox.begin()) {
    Serial.println("FAILED");
    for (;;);
  } else {
    Serial.println("SUCCESS");
  }
  pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);

  pox.setOnBeatDetectedCallback(onBeatDetected);
}

void loop()
{
  pox.update();
  if (millis() - tsLastReport > REPORTING_PERIOD_MS) {

    lcd.clear();
    lcd.setCursor(0 , 0);
   lcd.print("HEART:: ");
  lcd.print(pox.getHeartRate());
  lcd.setCursor(0,1);
  lcd.print("SPO2:: ");
  lcd.print(pox.getSpO2());
  lcd.print("%");
  tsLastReport = millis();


  if ( digitalRead(key)==HIGH or pox.getHeartRate()<LHB or pox.getHeartRate()>HHB)
    {
      digitalWrite(buz,HIGH);
    }
  else
    {
      digitalWrite(buz,LOW);
    }

    if (digitalRead(key)==HIGH or pox.getHeartRate()>HHB)
    {
      myStepper.step(2075);
          digitalWrite(buz,HIGH);
    }
    
  }
}
