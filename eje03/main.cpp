#include <iostream>
#include "ConexionBD.h"
#include <cassert>

int main()
{
    std::cout << "--- Patrón Singleton: ConexionBD ---" << std::endl;

    // Obtener la instancia única de ConexionBD
    std::cout << "Obteniendo la primera instancia de ConexionBD..." << std::endl;
    ConexionBD *conexion1 = ConexionBD::getInstancia();
    conexion1->estado();
    conexion1->conectar();

    // Intentar conectar de nuevo para ver el manejo del estado
    std::cout << "\nObteniendo la segunda instancia de ConexionBD..." << std::endl;
    ConexionBD *conexion2 = ConexionBD::getInstancia();
    conexion2->estado(); // Debe mostrar que ya está conectado
    conexion2->desconectar();

    // Verificar que ambas instancias son la misma
    assert(conexion1 == conexion2);
    std::cout << "\n[PASS]: Ambas instancias son la misma." << std::endl;

    return 0;
}