# Ejercicio 02: Meyers Singleton (Logger)

Este directorio implementa un sistema de registro (Logs) utilizando la variante moderna y eficiente conocida como **Meyers Singleton**.

## Objetivo

Crear un gestor de logs que centralice la escritura en un archivo (`bitacora.log`), asegurando que no haya conflictos de acceso al archivo desde distintas partes del código.

## Problema Abordado: Gestión de Recursos y Thread-Safety Básico

El Singleton clásico con punteros (Eje 01) tiene riesgos de fugas de memoria si no se destruye explícitamente y no es seguro en entornos multihilo sin bloqueos manuales. Además, gestionar recursos como `std::ofstream` requiere un ciclo de vida claro.

## Solución Implementada: Static Local Variable

Se utiliza una variable estática local dentro del método de acceso. Esta técnica, propuesta por Scott Meyers en *Effective C++*, delega la inicialización al compilador.

### Lógica Clave (`Logger.h`)

```cpp
static Logger &obtenerInstancia()
{
    static Logger instancia; // Se crea solo la primera vez y se destruye al final
    return instancia;
}
