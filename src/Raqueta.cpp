#include "Raqueta.h"

void Raqueta::Dibujar() {
  DrawRectangle((int)x, (int)y, (int)ancho, (int)alto, WHITE);
}

void Raqueta::ActualizarJugador() {
  if (IsKeyDown(KEY_W)) {
    y -= velocidad;
  }
  if (IsKeyDown(KEY_S)) {
    y += velocidad;
  }

  if (y < 0) {
    y = 0;
  }
  if (y + alto > GetScreenHeight()) {
    y = GetScreenHeight() - alto;
  }
}

void Raqueta::ActualizarCPU(float pelotaY) {
  if (y + alto / 2 < pelotaY) {
    y += velocidad;
  }

  if (y + alto / 2 > pelotaY) {
    y -= velocidad;
  }

  if (y < 0) {
    y = 0;
  }

  if (y + alto > GetScreenHeight()) {
    y = GetScreenHeight() - alto;
  }
}

void Raqueta::Inicializar(int x, int y) {
  this->x = x;
  this->y = y;
  velocidad = 6;
  ancho = 10;
  alto = 120;
}
