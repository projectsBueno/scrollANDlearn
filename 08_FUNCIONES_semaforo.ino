#include "Arduino_LED_Matrix.h"
ArduinoLEDMatrix matriz;    //Libreria para usar la matriz de LEDs

//DECLARACIONES DE PINES
int LED_rojo = 7;
int LED_amarillo = 6;
int LED_verde = 5;
int boton = 2;

byte quieto[8][12] = {
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,1,1,1,1,1,1,0,0,0},
  {0,0,0,1,0,1,1,0,1,0,0,0},
  {0,0,0,1,0,1,1,0,1,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
};
byte paso1[8][12] = {
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,1,1,1,1,0,0,0,0},
  {0,0,0,1,0,1,1,0,1,0,0,0},
  {0,0,1,0,0,1,1,0,0,1,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,1,0,0,1,1,0,0,0},
  {0,0,0,1,0,0,0,0,0,1,0,0},
};
byte paso2[8][12] = {
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,1,1,1,0,0,0,0,0},
  {0,0,0,0,1,1,1,1,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,1,0,1,0,0,0,0,0},
  {0,0,0,0,0,0,1,0,0,0,0,0},
};
byte paso3[8][12] = {
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,1,1,1,1,0,0,0,0},
  {0,0,1,1,0,1,1,0,1,1,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,1,1,1,0,0,0,0,0},
  {0,0,0,1,0,0,0,1,0,0,0,0},
  {0,0,1,0,0,0,0,1,0,0,0,0},
};
byte paso4[8][12] = {
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,1,0,0,0,0},
  {0,0,0,0,1,1,1,1,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,1,0,0,0,0,0},
  {0,0,0,0,0,1,0,1,0,0,0,0},
  {0,0,0,0,0,1,0,0,0,0,0,0},
};

void setup() {
  pinMode(LED_rojo, OUTPUT);
  pinMode(LED_amarillo, OUTPUT);
  pinMode(LED_verde, OUTPUT);
  pinMode(boton, INPUT);
  matriz.begin();
}

void loop() {
  rojo();
  esperarBoton();
  amarillo();
  verde();
}

void luces(int r, int a, int v) {
  digitalWrite(LED_rojo, r);
  digitalWrite(LED_amarillo, a);
  digitalWrite(LED_verde, v);
}

void rojo() {
  luces(HIGH, LOW, LOW);
  dibujar(quieto);
}

void amarillo() {
  luces(LOW, HIGH, LOW);
  dibujar(quieto);
  delay(1000);
}

void verde() {
  luces(LOW, LOW, HIGH);
  for (int i = 0; i < 5; i++) {
    dibujar(paso1);
    dibujar(paso2);
    dibujar(paso3);
    dibujar(paso4);
  }
}

void esperarBoton() {
  while (digitalRead(boton) == LOW) {
    delay(10);
  }
}

void dibujar(byte dibujo[8][12]) {
  matriz.renderBitmap(dibujo, 8, 12);
  delay(200);
}