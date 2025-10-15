import processing.net.*;  // Librería para conexión TCP
Client cliente;           // Cliente TCP
ArrayList<Float> g1 = new ArrayList<Float>(); // Lista de datos recibidos
String valor = "0";       // Último valor recibido
String dato = "";         // Dato temporal
void setup() {
  size(800, 400);
  background(255); 
  try {
    cliente = new Client(this, "192.168.100.14", 12345); // IP y puerto del servidor
    println("Conectado al servidor correctamente");
  } 
  catch (Exception e) {
    println("Error en la conexión...");
  }
}
void draw() {
  background(255);
  fill(0);
  textSize(20);
  textAlign(CENTER, CENTER);
  
  // Mostrar el último valor recibido en el centro
  text("Último valor: " + valor, width/2, height/2);
  // Si hay datos disponibles desde el servidor
  if (cliente != null && cliente.available() > 0) {
    String mensaje = cliente.readStringUntil('\n'); // Leer hasta salto de línea
    if (mensaje != null) {
      dato = mensaje.trim();
      try {
        float nuevoValor = float(dato); // Convertir a número
        g1.add(nuevoValor);
        valor = nf(nuevoValor, 1, 2); // Mostrar con 2 decimales
        // Mantener solo los últimos 50 valores
        if (g1.size() > 50) {
          g1.remove(0);
        }
      } catch (Exception e) {
        println("Dato no numérico recibido: " + dato);
      }
    }
  }
  // Dibujar el eje de la gráfica
  stroke(0);
  line(50, height-50, width-20, height-50); // Eje X
  line(50, height-50, 50, 50);              // Eje Y
  // Dibujar puntos de la gráfica
  noFill();
  stroke(0, 0, 255);
  beginShape();
  for (int i = 0; i < g1.size(); i++) {
    float x = map(i, 0, 49, 60, width-30);
    float y = map(g1.get(i), 0, 100, height-60, 60); // Escala de 0–100 (ajústala)
    ellipse(x, y, 6, 6); // Dibuja punto
    vertex(x, y); // Une puntos con líneas
  }
  endShape();
}
