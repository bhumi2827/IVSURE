
#define BLYNK_PRINT Serial


#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_TOKEN"



#include <HX711.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";


#define DOUT 23
#define CLK 19


HX711 scale;
LiquidCrystal_I2C lcd(0x27,16,2);

float calibration_factor = -38;

bool alertSent = false;


void setup(){
  Serial.begin(115200);

  scale.begin(DOUT,CLK);

  scale.set_scale(calibration_factor);

  scale.tare();

  Wire.begin(21,22);
  lcd.init();
  lcd.backlight();

  Blynk.begin(
    BLYNK_AUTH_TOKEN,
    ssid,
    pass
  );


  lcd.setCursor(0,0);
  lcd.print("IV System Ready");
  delay(2000);

  lcd.clear();

}

void loop(){

  Blynk.run();

  float weight = scale.get_units(10);
  float drip = weight * 0.05;

  String status;


  if(weight <=50){
    status="EMPTY";
  }


  else if(weight<=200){
    status="LOW";
  }


  else if(weight<=400){
    status="MEDIUM";
  }


  else{
  status="FULL";

  }

  if(weight<=50){
    status="EMPTY";

    Blynk.setProperty(V2,"color","#FF0000");
    Blynk.virtualWrite(V2,1);

    if(!alertSent){
      Blynk.logEvent(
        "iv_empty",
        "WARNING! IV Bottle is Almost Empty. Replace Immediately."
      );
      Serial.println("Notification Sent");
      alertSent=true;

    }
  }


  else if(weight<=200){
   status="LOW";

    Blynk.setProperty(V2,"color","#FFA500");
    Blynk.virtualWrite(V2,1);
    alertSent=false;

  }


  else if(weight<=400){
    status="MEDIUM";

    Blynk.setProperty(V2,"color","#FFFF00");
    Blynk.virtualWrite(V2,1);
    alertSent=false;

  }


  else{
    status="FULL";

    Blynk.setProperty(V2,"color","#00FF00");
    Blynk.virtualWrite(V2,1);
    alertSent=false;

  }

  Serial.print("Weight: ");
  Serial.print(weight);
  Serial.print(" g | Status: ");
  Serial.println(status);


  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("IV Status:");

  lcd.setCursor(0,1);
  lcd.print(status);


  Blynk.virtualWrite(V1,weight);
  Blynk.virtualWrite(V3,status);
  Blynk.virtualWrite(V0,drip);
  delay(1000);



}