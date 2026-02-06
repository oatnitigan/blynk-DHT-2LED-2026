#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// ===== ใส่ข้อมูลจาก Blynk =====
#define BLYNK_AUTH_TOKEN "YourAuthToken"

// ===== WiFi =====
char ssid[] = "YourNetworkName";
char pass[] = "YourPassword";

// ===== ตัวแปรนับ =====
unsigned long previousMillis = 0;
const long interval = 1000; // 1 วินาที
int count = 0;

void setup()
{
  Serial.begin(9600);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    count++;  // นับเพิ่มทีละ 1

    Serial.print("Count = ");
    Serial.println(count);

    // ===== ส่งค่าไปแสดงบน Blynk (Virtual Pin V0) =====
    Blynk.virtualWrite(V0, count);
  }
}