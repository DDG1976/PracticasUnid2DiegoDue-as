//#include "BluetoothSerial.h"
//#include<DHT.h>
#define pin 34
//BluetoothSerial conexion;
//#define DHTTYPE DHT11

//DHT dht(pin, DHTTYPE);
String cad = "";

void setup() {
  Serial.begin(115200);
  //dht.begin();
  //conexion.begin("Me_la_pelas_Pancho");
}
void loop() {
  delay(1000);
  int h = analogRead(pin);
  float valor=map(h,1,1000,1,100);
  Serial.println(valor);
  delay(500);

}