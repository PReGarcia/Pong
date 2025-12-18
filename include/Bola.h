#pragma once
#include "raylib.h"

struct Bola {
  float x, y;
  float velocidadX, velocidadY;
  float radio;

  void Inicializar();
  void Actualizar();
  void Dibujar();
};
