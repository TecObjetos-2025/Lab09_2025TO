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
Esto simplifica drásticamente la comunicación entre objetos en la arquitectura del juego.

Compilación y Ejecución
Comando de compilación:

Bash

g++ main.cpp ControlJuego.cpp -o programa.out
Ejecución:

Bash

./programa.out
Evidencia de Funcionamiento
Salida de la simulación donde se muestra la persistencia de datos:

Plaintext

--- Inicio Simulación Juego (Singleton) ---
--- Sistema de Juego Inicializado ---
[HUD] Nivel: 1 | Puntaje: 0 | Vidas: 3

--- Jugador recoge una moneda ---
>> +100 puntos anadidos.

--- Jugador choca con enemigo ---
>> Dano recibido! Vidas restantes: 2

--- Jugador completa mision ---
>> +500 puntos anadidos.
>> Nivel completado! Avanzando al nivel 2

--- Estado Final ---
[HUD] Nivel: 2 | Puntaje: 600 | Vidas: 2

---

### 2. Pasos para ponerlo en GitHub

1.  En la página de tu repositorio, entra a la carpeta **`eje04`** (asegúrate de que ya hayas creado los archivos `.cpp` y `.h` del juego ahí).
2.  Haz clic en **Add file > Create new file**.
3.  Nombra el archivo: `README.md`.
4.  **Pega** el contenido de arriba.
5.  Dale al botón verde **Commit changes...**.
    * *Mensaje:* "Agregando documentación Eje 04".
    * *Confirmación:* **Commit changes**.

---

### ¿Qué sigue ahora?

Si ya has completado esto, tu repositorio debería tener:
1.  Las 4 carpetas (`eje01` a `eje04`) con sus respectivos códigos y `README.md` explicativos.
2.  La carpeta `eje05` original (que ya tenía todo).
3.  El `README.md` principal (raíz) con el cuestionario respondido.

Si todo eso está listo, ya puedes hacer el paso final: **Fusionar tu rama (Pull Req
