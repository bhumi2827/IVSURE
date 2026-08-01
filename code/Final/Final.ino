
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_TOKEN"

#define BLYNK_PRINT Serial

#include "HX711.h"
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>


#define DOUT 23
#define SCK 19

HX711 scale;

LiquidCrystal_I2C lcd(0x27, 16, 2);
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";


float calibration_factor = -38;

bool alertSent = false;

void setup() {

  Serial.begin(115200);
  scale.begin(DOUT, SCK);
  scale.set_scale(calibration_factor);
  scale.tare();

  Wire.begin(21, 22);
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0,0);
  lcd.print("Connecting WiFi");


  WiFi.begin(ssid, password);

  while(WiFi.status() != WL_CONNECTED){

    delay(500);

    Serial.print(".");
  }


  lcd.clear();

  lcd.print("WiFi Connected");

  delay(2000);



  // Blynk Connection

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, password);


  lcd.clear();

}


void loop(){

  Blynk.run();
  float weight = scale.get_units(10);
  float drip = weight * 0.05;
  String status;
  if(weight <= 50){

    status = "EMPTY";

  }

  else if(weight <= 200){

    status = "LOW";

  }

  else if(weight <= 400){

    status = "MEDIUM";

  }

  else{

    status = "FULL";

  }

  if(weight <= 50){


    status = "EMPTY";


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

  else if(weight <= 200){


    status="LOW";


    Blynk.setProperty(V2,"color","#FFA500");

    Blynk.virtualWrite(V2,1);


    alertSent=false;

  }

  else if(weight <=400){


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


  lcd.clear();


  lcd.setCursor(0,0);

  lcd.print("IV:");

  lcd.print(status);



  lcd.setCursor(0,1);

  lcd.print("Wt:");

  lcd.print(weight);

  Serial.print("Weight: ");

  Serial.print(weight);

  Serial.print(" g | Status: ");

  Serial.println(status);

  Blynk.virtualWrite(V1,weight);

  Blynk.virtualWrite(V3,status);

  Blynk.virtualWrite(V0,drip);



  delay(1000);

}