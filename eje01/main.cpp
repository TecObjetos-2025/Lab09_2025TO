#include <iostream>
#include <cassert>
#include "Configuracion.h"

int main()
{
    std::cout << "--- Inicio de Pruebas Ejercicio 01 ---" << std::endl;

    // 1. Obtener instancia
    Configuracion *config1 = Configuracion::obtenerInstancia();
    config1->setIdioma("ES");

    // 2. Intentar obtener "otra" instancia
    Configuracion *config2 = Configuracion::obtenerInstancia();

    // 3. Verificar que ambas instancias son la misma
    assert(config1 == config2);
    std::cout << "[PASS] Ambas variables apuntan a la misma direccion de memoria: " << config1 << std::endl;

    // 4. Verificar estado compartido
    assert(config2->getIdioma() == "ES");
    std::cout << "[PASS] El cambio en config1 se refleja en config2." << std::endl;

    std::cout << "--- Todas las pruebas pasaron exitosamente ---" << std::endl;

    return 0;
}