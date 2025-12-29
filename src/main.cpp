#include <Arduino.h>
#include <lionbit.h>
#include "BluetoothSerial.h"

#if !defined(CONFIG_BT_ENABLED) || !defined(CONFIG_BLUEDROID_ENABLED)
#error Bluetooth is not enabled! Please run `make menuconfig` to and enabled it
#endif

BluetoothSerial SerialBT;
#define speaker D6

char note;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32_simple_piano");
  Serial.println("The device started, now you can pair it with bluetooth!");
  pinMode(speaker, OUTPUT);
}

void loop() {
  if(SerialBT.available()){
    note = SerialBT.read();
    switch(note){
      case 'A':
      tone(speaker, 440, 250);
      noTone(speaker);
      return;
      case 'B':
      tone(speaker, 493, 250);
      noTone(speaker);
      return;
      case 'C':
      tone(speaker, 261, 250);
      noTone(speaker);
      return;
      case 'D':
      tone(speaker, 293, 250);
      noTone(speaker);
      return;
      case 'E':
      tone(speaker, 329, 250);
      noTone(speaker);
      return;
      case 'F':
      tone(speaker, 349, 250);
      noTone(speaker);
      return;
      case 'G':
      tone(speaker, 392, 250);
      noTone(speaker);
      return;
    }
  }
}