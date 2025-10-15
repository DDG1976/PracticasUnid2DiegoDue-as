//192.168.16.172
//import java.net.*;
//import java.io.*;
import processing.net.*;
Client cliente;
BufferedReader leer;
String dato = "";
int r = 255;
int g = 255;
int b = 255;
ArrayList<Float>g1 = new ArrayList<Float>();
void setup(){
size(800,400);
  try{
    cliente = new Client(this,"192.168.16.172",12345);
    //leer = new BufferedReader(new InputStreamReader(socket.getInputStream()));
    println("Bienvenido a Mataulipas");
  }catch(Exception e){
    println("Error en la Conexion...");
  }
}
void draw(){
  int ancho = 50;
  int espacio = 50;
  int base = 300;
  int x = 0;
  background(255);
  textSize(20);
  fill(0,0,0);
  text("Grafica WiFi",20,15);
  if (cliente.available()>0){
    String mensaje = cliente.readStringUntil('\n');
     if(mensaje != null){
       dato = mensaje.trim();
       g1.add(float(dato));
       println(dato);
       if(g1.size() >10){
         g1.remove(0);
       }
       /*String [] d = dato.split("-");
       println(d[0]);
       println(d[1]);
       println(d[2]);
       r= int(d[0]);
       g= int(d[1]);
       b= int(d[2]);*/
       //dato = "";
     }
   }
    for(int i = 0; i< g1.size();i++){
      float y = g1.get(i);
      stroke(255);
      fill(0,0,255);
      rect(x,base-y,ancho,y);
      fill(0); // texto en negro
      textAlign(CENTER);
      text(nf(y, 0, 2), x + ancho / 2, base - y - 10); 
      x += espacio;
    }
   }
