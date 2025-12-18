#include "Bola.h"

void Bola::Inicializar() {
  velocidadX = 1;
  velocidadY = 1;

  x = 1;
  y = 1;
  radio = 2;
}

void Bola::Actualizar() {
  x += velocidadX;
  y += velocidadY;

  if (y <= 0 || y >= GetScreenHeight()) {
    velocidadY *= -1.2;
    velocidadX *= 1.2;
  }
}

void Bola::Dibujar() { DrawCircle((int)x, (int)y, (int)radio, WHITE); }
