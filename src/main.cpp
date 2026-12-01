#include <Arduino.h>
#include <ESP32Servo.h>
Servo steering;


void setup()
{
  // put your setup code here, to run once:
  // int result = myFunction(2, 3);
  Serial.begin(115200);
  steering.attach(18);

  steering.write(45);
  delay(1000);

  steering.write(135);
  delay(1000);

  steering.write(90);
}

void loop()
{
  // put your main code here, to run repeatedly:
  Serial.println("ESP32 OK");
  delay(1000);

  steering.write(45);
  delay(1000);

  steering.write(135);
  delay(1000);

  steering.write(90);
}

