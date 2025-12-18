#include "Bola.h"
#include "Raqueta.h"
#include "raylib.h"
#include <execution>

const int ANCHO_PANTALLA = 800;
const int ALTO_PANTALLA = 450;

int main() {
  InitWindow(ANCHO_PANTALLA, ALTO_PANTALLA, "Pong en Linux - C++");
  SetTargetFPS(60);

  bool partidaTerminada = false;

  Bola bola;
  bola.Inicializar();

  Raqueta jugador;
  jugador.Inicializar(10, 225 - 60);

  Raqueta cpu;
  cpu.Inicializar(ANCHO_PANTALLA - 20, 225 - 60);

  while (!WindowShouldClose() && !partidaTerminada) {
    bola.Actualizar();
    jugador.ActualizarJugador();
    cpu.ActualizarCPU(bola.y);

    if (bola.x < 0 || bola.x > ANCHO_PANTALLA) {
      partidaTerminada = true;
    }

    if (CheckCollisionCircleRec(
            Vector2{bola.x, bola.y}, bola.radio,
            Rectangle{jugador.x, jugador.y, jugador.ancho, jugador.alto})) {
      bola.velocidadX *= -1;
    }

    if (CheckCollisionCircleRec(Vector2{bola.x, bola.y}, bola.radio,
                                Rectangle{cpu.x, cpu.y, cpu.ancho, cpu.alto})) {
      bola.velocidadX *= -1;
    }

    BeginDrawing();
    ClearBackground(BLACK);
    if (partidaTerminada) {
      DrawText("La partida a acabado", 200, 400, 20, GRAY);
    } else {
      DrawLine(400, 0, 400, 450, LIGHTGRAY);
      bola.Dibujar();
      jugador.Dibujar();
      cpu.Dibujar();

      DrawText("Jugador (W/S)", 10, 10, 20, GRAY);
      DrawFPS(30, 30);
      EndDrawing();
    }
  }
  CloseWindow();

  return 0;
}
