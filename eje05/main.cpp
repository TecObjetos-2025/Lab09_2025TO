#include <iostream>
#include "ConexionBD.h"
#include <cassert>
#include <thread>
#include <vector>

// Funcion auxiliar para procesar en hilo
void procesoUsuario()
{
    ConexionBD *conexion = ConexionBD::getInstancia();
    conexion->conectar();
}

int main()
{
    std::cout << "--- Patrón Singleton: ConexionBD ---" << std::endl;
    std::cout << "--- Con concurrencia ---" << std::endl;

    const int numHilos = 5;
    std::vector<std::thread> hilos;

    for (int i = 0; i < numHilos; ++i)
    {
        hilos.emplace_back(procesoUsuario);
    }

    for (auto &hilo : hilos)
    {
        hilo.join();
    }

    std::cout << "--- FIN ---" << std::endl;

    return 0;
}