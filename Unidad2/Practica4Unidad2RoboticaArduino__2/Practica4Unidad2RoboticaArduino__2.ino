#include<WiFi.h>
const char* ssid = "informatica7";
const char* password = "Info_@@7";
WiFiServer serve(12345);
WiFiClient cliente;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  WiFi.begin(ssid,password);
  while(WiFi.status() != WL_CONNECTED){
    delay(1000);
    Serial.println("Conectandose...");
  }
  Serial.println("Cliente Conectado");
  Serial.println(WiFi.localIP());
  serve.begin();
}

void loop() {
  int r = random(0,100);
  int g = random(0,255);
  int b = random(0,255);
  String colores = String(r)+"-"+String(g)+"-"+String(b);
  // put your main code here, to run repeatedly:
  //WiFiClient cliente = serve.available();
  if(!cliente || !cliente.connected()){
    cliente = serve.available();
  }
  //if (cliente){
      cliente.println(r);
      Serial.println(r);
      delay(1000);  
    //}
  }


