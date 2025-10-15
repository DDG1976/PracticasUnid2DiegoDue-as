#include "BluetoothSerial.h"
#include <DHT.h>
#define DHTPIN 27        
#define DHTTYPE DHT11
BluetoothSerial conexion;
DHT dht(DHTPIN, DHTTYPE);
String cad = "";
void setup() {
  Serial.begin(115200);
  dht.begin();
  conexion.begin("ESP32_DHT11");
  Serial.println("Iniciando sensor DHT11...");
}
void loop(){
  delay(500);
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  float tf = dht.readTemperature(true);
  if (isnan(h) || isnan(t) || isnan(tf)) { Serial.println("❌ Error al leer datos del DHT11"); return; }
  Serial.print("Humedad: ");
  Serial.print(h);
  Serial.println(" %");
  Serial.print("Temperatura: ");
  Serial.print(t);
  Serial.println(" °C");
  Serial.print("Temperatura: ");
  Serial.print(tf);
  Serial.println(" °F");
  cad = String(h) + "-" + String(t) + "-" + String(tf);
  conexion.println(cad);
}
