/* A pesar de que en la pildora cambio el siete para usar
    PWM en el código lo mantenemos y usamos 6 y 5 */

//DECLARACIONES DE PINES
int LED_rojo      = 7;
int LED_amarillo  = 6;  //Con PWM
int LED_verde     = 5;  //Con PWM
int boton         = 2;
int pot           = A0;
//VARIABLES DE CONTROL
int  antes      = LOW;
bool encendidos = false;


void setup() {

  pinMode(LED_rojo,     OUTPUT);
  pinMode(LED_amarillo, OUTPUT);
  pinMode(LED_verde,    OUTPUT);

}

void loop() {

  analogWrite(LED_amarillo, 255);
  analogWrite(LED_verde,    5);


}
