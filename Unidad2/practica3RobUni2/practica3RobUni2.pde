import processing.serial.*;
Serial puerto;
int valor1 = 50;
int valor2=100;
int valor3=150;
int valor4=200;
String dato="";


ArrayList<Float> datos = new ArrayList<Float>();
void setup(){
  size(600,400);
  datos.add(50.0);
  datos.add(150.0);
  datos.add(250.0);
  datos.add(80.0);
  datos.add(10.0);
  puerto = new Serial(this,"COM3",115200);
}

void draw(){
  int ancho=50;
  int espacio=50;
  int base=300;
  int x = 70;
 
  background(255);
  //lineas de referencia
  strokeWeight(1);
  stroke(255,0,0);
  line(45,base,width -20,base);
  line(45,30,45,base);
 
  //texto
  strokeWeight(10);
  for(int i=0;i<datos.size();i++){
    Float altura = datos.get(i);
    /*if(altura>100){
      stroke(255,0,0);
      fill(255,0,0);
    }else{
      stroke(0);
      fill(0);
    }*/
    //rect(x,base-altura,ancho,altura);
    
    float y= 300-altura * 3;
    point(x,y);
    textSize(24);
    fill(200); 
    text(altura,x + ancho/2 ,base - altura -10);
    x += ancho + espacio;
  }
  
}
void serialEvent(Serial puerto){
  dato = puerto.readStringUntil('\n');
  if (datos != null){
   dato = trim(dato);
   println(datos);
   float valor=map(float(dato),1,1000,100,100);
   datos.add(valor*10);
   if(datos.size()>5){
     datos.remove(0);
   }
  }
}
