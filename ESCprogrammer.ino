#include <ESP32Servo.h>

Servo ESC;
const int signalPin = D9;

void setup() {
  Serial.begin(115200);
   ESC.attach(signalPin, 1000, 2000);   
   ESC.writeMicroseconds(2000);
}

void loop() {
  if (Serial.available() > 0) { //if a character is available
    char command = Serial.read(); //character that is a command
   
    if (isDigit(command)) {
       ESC.writeMicroseconds(command);
    }
    else{
    if (command == 'q') {
      ESC.writeMicroseconds(1000); // minimum
      Serial.println("Throttle set to 0%");
    } 
    else if (command == 'w') {
      ESC.writeMicroseconds(1500); // stop
      Serial.println("Throttle set to 50%");
    }
    else if (command == 'e') {
      ESC.writeMicroseconds(200); // stop
      Serial.println("Throttle set to 100%");
    }
    else{
      ESC.writeMicroseconds(command)
      }
    }
  }
}