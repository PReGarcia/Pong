# 🕹️ Pong

Mini clon de **Pong** en **C++17** con **raylib** — mi primer proyecto de prueba con raylib: una ventana, una bola, dos raquetas (tú contra la CPU).

## 🎮 Cómo se juega

- **Jugador**: teclas `W` / `S` para subir y bajar la raqueta izquierda
- **CPU**: la raqueta derecha sigue automáticamente la posición Y de la bola
- La bola rebota en las raquetas y en las paredes horizontales; **cada rebote en pared la acelera ×1.2**
- Gana el primero que hace un punto (la bola sale por el lado contrario). Partida a un punto: sin marcador ni reinicio.

## 🚀 Compilar y ejecutar

```bash
make          # compila build/pong; raylib estática incluida en lib/ (Linux)
./build/pong
```

## 📁 Código

```
src/main.cpp     → bucle principal: input, colisiones, dibujado
src/Bola.cpp     → movimiento, rebotes y aceleración ×1.2 en pared
src/Raqueta.cpp  → control del jugador (W/S) y "IA" de la CPU
Makefile         → g++ + raylib estática (Linux)
```

## 🔧 Nota sobre el Makefile

El `Makefile` es auto-documentado: cada bloque está comentado (compilador, flags, directorios, reglas). Si compila en macOS, descomenta el bloque OPCIÓN A y ajusta `LIBS` para enlazar contra la raylib de Homebrew en vez de la estática de `lib/`.
