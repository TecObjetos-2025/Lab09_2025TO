#include <iostream>
#include <cassert>
#include "Logger.h"

using namespace std;

void funcionAuxiliar()
{
    Logger &logger = Logger::obtenerInstancia();
    logger.log("Mensaje desde funcionAuxiliar()");
}

int main()
{
    cout << "--- Iniciando Práctica Logger Singleton ---" << endl;

    // Referencia 1: Desde el main
    Logger &logger1 = Logger::obtenerInstancia();
    logger1.log("Inicio del programa principal");

    // Referencia 2: Simula otra parte del código obteniendo la instancia
    Logger &logger2 = Logger::obtenerInstancia();
    logger2.log("Otro mensaje desde el main");

    // Llamada extra que accede al singleton
    funcionAuxiliar();

    // Verifica que logger1 y logger2 sean exactamente el mismo objeto en memoria.
    assert(&logger1 == &logger2);

    cout << "\nPrueba de assert exitosa: Todas las referencias son la misma instancia." << endl;
    cout << "Revisa el archivo 'bitacora.log' para ver los resultados." << endl;

    return 0;
}