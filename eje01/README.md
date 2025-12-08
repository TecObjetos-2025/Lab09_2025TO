# Ejercicio 01: Singleton Básico (Configuración Global)

Este directorio contiene la implementación clásica del patrón **Singleton** utilizando punteros y *Lazy Initialization* (inicialización perezosa).

## Objetivo

Implementar una clase de configuración global que garantice que solo exista una única instancia de las preferencias del sistema (Idioma, Zona Horaria) durante toda la ejecución del programa.

## Problema Abordado: Instancias Múltiples

En sistemas grandes, pasar objetos de configuración por valor o referencia a cada función es ineficiente y propenso a errores. Además, si múltiples objetos de configuración existen simultáneamente, pueden desincronizarse, llevando a un estado inconsistente de la aplicación.

## Solución Implementada: Constructor Privado y Puntero Estático

Se restringe la creación de objetos haciendo privado el constructor y se ofrece un único punto de acceso global.

### Lógica Clave (`Configuracion.cpp`)

El método `obtenerInstancia()` verifica si el objeto ya existe antes de crearlo:

```cpp
Configuracion *Configuracion::obtenerInstancia()
{
    if (instancia == nullptr)
    {
        instancia = new Configuracion();
    }
    return instancia;
}
