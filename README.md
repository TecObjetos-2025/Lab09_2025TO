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

### 2. ¿Cuándo no es recomendable usar Singleton?

### 3. ¿Cómo se diferencia de una clase estática?

---

## Notas de Compilación

Para el **Ejercicio 05**, se utiliza la librería estándar de hilos. En entornos Linux, compile usando el flag `-pthread`:

```bash
g++ eje05/main.cpp eje05/ConexionBD.cpp -o eje05/programa.out -pthread
```
