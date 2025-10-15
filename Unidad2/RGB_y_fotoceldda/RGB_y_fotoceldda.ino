// Pines
const int LDR_PIN = 34;       // Pin analógico donde está conectada la fotocelda
const int RED_PIN = 25;       // Pin del LED rojo
const int GREEN_PIN = 26;     // Pin del LED verde
const int BLUE_PIN = 27;      // Pin del LED azul

void setup() {
  Serial.begin(115200);
  
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  int ldrValue = analogRead(LDR_PIN); // 0-4095
  Serial.println(ldrValue);

  // Mapear valor a 0-255 para PWM
  int redValue = map(ldrValue, 0, 4095, 0, 255);
  int greenValue = map(ldrValue, 0, 4095, 255, 0);
  int blueValue = map(ldrValue, 0, 4095, 100, 255);

  // Enviar valores PWM al LED RGB
  analogWrite(RED_PIN, redValue);
  analogWrite(GREEN_PIN, greenValue);
  analogWrite(BLUE_PIN, blueValue);

  delay(50);
}
