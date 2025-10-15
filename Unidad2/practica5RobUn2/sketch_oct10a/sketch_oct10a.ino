#include <WiFi.h>
const char* ssid = "MEGACABLE-2.4G-4BAB";
const char* password = "MQXzXmT7Rn";
WiFiServer server(12345);
#define BTN 22
#define LED 21
bool bandera = false;
void setup() {
  pinMode(BTN, INPUT_PULLDOWN);  // <-- activamos resistencia interna
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  Serial.println("Conectándose a WiFi...");
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.print(".");
  }
  Serial.println("\nWiFi conectado!");
  Serial.println(WiFi.localIP());
  server.begin();
  Serial.println("Servidor iniciado en el puerto 12345");
}
void loop() {
  static WiFiClient client = server.available();
  if (!client || !client.connected()) {
    client = server.available();
  }
  int estado = digitalRead(BTN);
  delay(100); // debounce
  if (estado == HIGH) {
    bandera = !bandera;
    Serial.print("Bandera cambiada a: ");
    Serial.println(bandera);
    delay(500);
  }
  if (bandera) {
    digitalWrite(LED, HIGH);
    delay(1000);
    int g = random(0, 255);
    Serial.print("Enviando valor: ");
    Serial.println(g);
    if (client && client.connected()) {
      client.println(g);
    }
  }else {
    digitalWrite(LED, LOW);
  }
}