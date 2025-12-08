# Ejercicio 03: Singleton con Estado (Conexión BD)

Este directorio explora cómo el patrón Singleton actúa como guardián del estado de un recurso compartido, en este caso, una conexión simulada a Base de Datos.

## Objetivo

Gestionar el ciclo de vida de una conexión (Conectar/Desconectar) y evitar errores lógicos, como intentar conectar una base de datos que ya está activa.

## Problema Abordado: Consistencia de Estado

Sin un control centralizado, diferentes partes de la aplicación podrían intentar abrir o cerrar conexiones indiscriminadamente, causando errores de "Conexión ya existente" o "Intento de cerrar conexión nula".

## Solución Implementada: Validación de Estado Interno

La clase mantiene un flag privado `bool estaConectado` que determina el comportamiento de los métodos.

### Lógica Clave (`ConexionBD.cpp`)

Los métodos de negocio validan el estado antes de actuar:

```cpp
void ConexionBD::conectar()
{
    if (!estaConectado)
    {
        estaConectado = true;
        std::cout << "Conexión establecida." << std::endl;
    }
    else
    {
        std::cout << "Aviso: Ya está conectado." << std::endl;
    }
}
