/* A pesar de que en la pildora quito el botón de momento 
   vamos a mantenerlo en el código */

//DECLARACIONES DE PINES
int LED_rojo      = 7;
int LED_amarillo  = 6;
int LED_verde     = 5;
int boton         = 2;
int pot           = A0;
//VARIABLES DE CONTROL
int  antes      = LOW;
bool encendidos = false;


void setup() {

  Serial.begin(9600); //USO DEL MONITOR
  delay(2000);
  Serial.println("MONITOR ENCENDIDO");
  pinMode(LED_rojo,     OUTPUT);
  pinMode(LED_amarillo, OUTPUT);
  pinMode(LED_verde,    OUTPUT);
  pinMode(boton,        INPUT);
  digitalWrite(LED_rojo, HIGH);   //De esta froma siempre empieza el LED rojo encendido

}

void loop() {

  int valor = analogRead(pot);
  //Serial.println(valor);
  //delay(5000);
  if (valor > 250){
    digitalWrite(LED_verde, HIGH);
  }else{
    digitalWrite(LED_verde, LOW);
  }
  
  if (valor > 500){
    digitalWrite(LED_amarillo, HIGH);
  }else{
    digitalWrite(LED_amarillo, LOW);
  }

  if (valor > 750){
    digitalWrite(LED_rojo, HIGH);
  }else{
    digitalWrite(LED_rojo, LOW);
  }

}
