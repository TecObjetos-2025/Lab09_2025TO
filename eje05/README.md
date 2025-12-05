# Ejercicio 05: Singleton Thread-Safe (Desafío Multihilo)

Este directorio contiene la implementación del patrón **Singleton** adaptado para ser seguro en entornos de ejecución concurrente (Thread-Safe), cumpliendo con el desafío propuesto en la guía de laboratorio.

## Objetivo

Modificar la lógica de conexión a Base de Datos (del Ejercicio 03) para garantizar que, incluso si múltiples hilos intentan acceder a la instancia simultáneamente por primera vez, **solo se cree una única instancia**.

## Problema Abordado: Race Condition

En una implementación estándar de _Lazy Initialization_ (inicialización perezosa), existe una ventana de tiempo crítica:

1. El **Hilo A** verifica `if (instancia == nullptr)` y entra al bloque.
2. Antes de que el Hilo A cree el objeto, el sistema cambia de contexto al **Hilo B**.
3. El **Hilo B** verifica la misma condición, que sigue siendo verdadera, y también entra.
4. **Resultado:** Ambos hilos crean una instancia `new ConexionBD()`, violando el principio Singleton y causando fugas de memoria.

## Solución Implementada: Double-Checked Locking

Se utilizó el patrón de **Bloqueo de Doble Verificación** utilizando `std::mutex` de la librería estándar de C++.

### Lógica Clave (`ConexionBD.cpp`)

El método `getInstancia()` realiza dos comprobaciones:

1. **Primera verificación (Sin bloqueo):** Para evitar el costo de rendimiento de adquirir el `mutex` cada vez que se pide la instancia una vez que ya está creada.
2. **Bloqueo (`std::lock_guard`):** Asegura la exclusión mutua solo si la instancia parece no existir.
3. **Segunda verificación (Con bloqueo):** Confirma que ningún otro hilo haya creado la instancia mientras esperábamos el bloqueo.

```cpp
ConexionBD *ConexionBD::getInstancia()
{
    // 1. Primera verificación (Optimización)
    if (instancia == nullptr)
    {
        // Bloqueo del mutex
        std::lock_guard<std::mutex> lock(mtx);

        // 2. Segunda verificación (Seguridad)
        if (instancia == nullptr)
        {
            instancia = new ConexionBD();
        }
    }
    return instancia;
}
```

### Nota de Investigación

Aunque se implementó Double-Checked Locking para cumplir estrictamente con los requisitos de la guía, se investigaron alternativas modernas como `std::call_once` (C++11), que delegan la sincronización al compilador para una sintaxis más limpia y segura. Se optó por la solución manual con mutex para fines demostrativos del manejo de bloqueos.

### Compilación y Ejecución

Este ejercicio hace uso de la librería `<thread>` y `<mutex>`. En entornos Linux/Unix, es necesario vincular la librería de hilos POSIX.

Comando de compilación:

```Bash
g++ main.cpp ConexionBD.cpp -o programa.out -pthread
```

Ejecución:

```Bash
./programa.out
```

### Evidencia de Funcionamiento

Salida de ejemplo donde se lanzan múltiples hilos simultáneamente:

```Plaintext
--- Patrón Singleton: ConexionBD ---
--- Con concurrencia ---
Instancia de ConexionBD creada.                <-- Solo aparece UNA vez
Conexión a la base de datos establecida...     <-- Hilo ganador
Ya está conectado a la base de datos.          <-- Hilos siguientes reutilizan la instancia
Ya está conectado a la base de datos.
...
```

---
