//DECLARACIONES DE PINES
int LED_rojo      = 7;
int LED_amarillo  = 6;
int LED_verde     = 5;
int boton         = 2;

//VARIABLES DE CONTROL
int  antes      = LOW;
bool encendidos = false;


void setup() {

  pinMode(LED_rojo,     OUTPUT);
  pinMode(LED_amarillo, OUTPUT);
  pinMode(LED_verde,    OUTPUT);
  pinMode(boton,        INPUT);
  digitalWrite(LED_rojo, HIGH);   //De esta froma siempre empieza el LED rojo encendido

}

void loop() {

/* PULSADOR
  if (digitalRead(boton) == HIGH){
    digitalWrite(LED_rojo, HIGH);
    digitalWrite(LED_amarillo, HIGH);
    digitalWrite(LED_verde, HIGH);

  } else {
    digitalWrite(LED_rojo, LOW);
    digitalWrite(LED_amarillo, LOW);
    digitalWrite(LED_verde, LOW);
  }
*/

/*  INTERRUPTOR
  int ahora = digitalRead(boton);
  if (ahora == HIGH && antes == LOW){ // Se deben cumplir ambas condiciones, AND
    encendidos = !encendidos;         //Invierte el valor
  }
  antes = ahora;
  digitalWrite(LED_rojo,      encendidos);
  digitalWrite(LED_amarillo,  encendidos);
  digitalWrite(LED_verde,      encendidos);
  delay(20);

/*    SEMAFORO*/
  int ahora = digitalRead(boton);
  if (ahora == HIGH && antes == LOW){ // Se deben cumplir ambas condiciones, AND

    digitalWrite(LED_rojo,      LOW);
    digitalWrite(LED_amarillo,  HIGH);
    delay(1000);
    digitalWrite(LED_amarillo,  LOW);
    digitalWrite(LED_verde,     HIGH);  
    delay(4000);
    digitalWrite(LED_verde,     LOW);
    digitalWrite(LED_rojo,      HIGH);

  }
  antes = ahora;
  delay(20);

}
