//Hacer un Circuito 2 botones, 1 led rgb, 
#include "BluetoothSerial.h"

#define ledRojo 27
#define ledVerde 32
#define btn1 25
#define btn2 23
bool bandera = false;
BluetoothSerial conexion;
int r = random(100,1000);
String cad = "";
void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
pinMode(ledRojo,OUTPUT);
pinMode(ledVerde,OUTPUT);
pinMode(btn1,INPUT_PULLDOWN);
pinMode(btn2,INPUT_PULLDOWN);
conexion.begin("ESP32_Diego");
}
void loop() {
  // put your main code here, to run repeatedly:
  int estado1 = DigitalRead(btn1);
  int estado2 = 
  }  

