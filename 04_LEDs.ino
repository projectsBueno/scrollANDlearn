//DECLARACIONES DE PINES
int LED_rojo      = 7;
int LED_amarillo  = 6;
int LED_verde     = 5;

//VARIABLES DE CONTROL
int pin = LED_rojo;


void setup() {

  pinMode(LED_rojo, OUTPUT);
  pinMode(LED_amarillo, OUTPUT);
  pinMode(LED_verde, OUTPUT);

}

void loop() {

/* ESTA PARTE DEL CÓDIGO SE COMENTA, EL ARDUINO NO LA LEE
  /*se comenta abriendo y cerrando con */
  //O PUEDES COMENTAR UNA ÚNICA LINEA CON //
/*  
  digitalWrite(LED_rojo, HIGH);
  digitalWrite(LED_amarillo, LOW);
  digitalWrite(LED_verde, LOW);
  delay(1000);
  
  digitalWrite(LED_rojo, LOW);
  digitalWrite(LED_amarillo, HIGH);
  digitalWrite(LED_verde, LOW);
  delay(1000);  
  
  digitalWrite(LED_rojo, LOW);
  digitalWrite(LED_amarillo, LOW);
  digitalWrite(LED_verde, HIGH);
  delay(1000);
*/
  digitalWrite(pin, HIGH);
  delay(1000);
  digitalWrite(pin, LOW);
  pin = pin -1;
  if (pin<LED_verde) {
        pin = LED_rojo;
  }

}
