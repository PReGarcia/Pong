#pragma once
#include "raylib.h"

struct Raqueta {
  float x, y;
  float ancho, alto;
  float velocidad;

  void Dibujar();
  void ActualizarJugador();
  void ActualizarCPU(float pelotaY);
  void Inicializar(int x, int y);
};
