# Laboratorio 9 - Patron Singleton

Este repositorio contiene la implementación de los ejercicios propuestos para el patrón de diseño **Singleton** en C++, abarcando desde la estructura básica hasta el manejo de concurrencia (Thread-Safety).

## Integrantes

- **Balarezo Delgado, Fabricio**
- **[SEGUNDO INTEGRANTE]**

---

## Estructura del Proyecto

- **eje01/**: Implementación básica (Configuración Global).
- **eje02/**: Singleton con recursos compartidos (Logger) usando _Meyers Singleton_.
- **eje03/**: Simulación de conexión a Base de Datos (Control de Estado).
- **eje04/**: Gestión de estado global en un Juego (Puntaje/Vidas).
- **eje05/**: Desafío de concurrencia (Thread-Safe) usando _Double-Checked Locking_.

---

## Cuestionario

Respuestas a las preguntas teóricas solicitadas en la guía:

### 1. ¿Qué desventajas tiene el patrón Singleton en pruebas unitarias?
El principal problema es que introduce un **estado global** que persiste durante toda la ejecución. Esto genera dos inconvenientes graves:
- **Falta de Aislamiento:** Las pruebas no son independientes; una prueba puede modificar el Singleton y afectar el resultado de la siguiente (efectos secundarios).
- **Dificultad para Mockear:** Al accederse mediante un método estático estricto, es muy difícil reemplazar la instancia real por un objeto simulado (*Mock*) para probar componentes de forma aislada.

### 2. ¿Cuándo no es recomendable usar Singleton?
No se debe utilizar cuando:
- La "unicidad" del objeto no es absoluta (ej. si en el futuro podrías necesitar una segunda conexión a base de datos).
- Se utiliza únicamente para evitar pasar parámetros entre funciones (actuando como una variable global "glorificada").
- Se requiere **herencia** o polimorfismo, ya que los constructores privados y los métodos estáticos dificultan la extensión de la clase.

### 3. ¿Cómo se diferencia de una clase estática?
Un Singleton es un **objeto** real que reside en memoria (Heap), mientras que una clase estática es solo un contenedor de funciones.
- **Flexibilidad:** El Singleton puede implementar **interfaces**, heredar de otras clases y pasarse como parámetro a métodos.
- **Control del Ciclo de Vida:** El Singleton permite **inicialización perezosa** (se crea solo cuando se necesita) y control sobre su destrucción, a diferencia de las clases estáticas que se inicializan automáticamente al inicio del programa.

---

## Notas de Compilación

Para el **Ejercicio 05**, se utiliza la librería estándar de hilos. En entornos Linux, compile usando el flag `-pthread`:

```bash
g++ eje05/main.cpp eje05/ConexionBD.cpp -o eje05/programa.out -pthread
```
