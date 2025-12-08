# Ejercicio 04: Singleton en Lógica de Juego

Este directorio aplica el patrón **Singleton** en un contexto de desarrollo de videojuegos para gestionar el "Game Manager" o Controlador del Juego.

## Objetivo

Centralizar los datos críticos de la sesión de juego (Nivel, Puntaje, Vidas) para que sean accesibles y modificables desde cualquier entidad del juego (Jugador, Enemigos, Items) sin crear acoplamiento complejo.

## Problema Abordado: Acceso Global Disperso

En un juego, eventos muy dispares afectan el estado global:
- Un enemigo (clase A) quita vidas.
- Una moneda (clase B) da puntos.
- El sistema de UI (clase C) solo lee los datos.

Pasar una referencia del objeto `Juego` a cada una de estas clases generaría un código "espagueti" difícil de mantener y escalar.

## Solución Implementada: Game Manager Singleton

Se utiliza la estructura de Singleton para actuar como la "Fuente de la Verdad" del estado del juego. Cualquier función puede invocar `getInstancia()` para alterar el estado global.

### Lógica Clave (`ControlJuego.h` y `main.cpp`)

La instancia única permite llamadas directas desde funciones auxiliares independientes, sin necesidad de pasar punteros por argumento:

```cpp
// Desde eventoMoneda()
void eventoMoneda() {
    ControlJuego::getInstancia()->sumarPuntos(100);
}

// Desde eventoEnemigo()
void eventoEnemigo() {
    ControlJuego::getInstancia()->perderVida();
}
