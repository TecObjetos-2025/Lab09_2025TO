#include "ConexionBD.h"
#include <iostream>
#include <thread>

ConexionBD *ConexionBD::instancia = nullptr;
std::mutex ConexionBD::mutexInstancia;

ConexionBD::ConexionBD() : estaConectado(false)
{
    std::cout << "Instancia de ConexionBD creada." << std::endl;
}

ConexionBD *ConexionBD::getInstancia()
{
    if (instancia == nullptr)
    {
        // Bloquear si no hay instancia
        std::lock_guard<std::mutex> lock(mutexInstancia);
        if (instancia == nullptr)
        {
            instancia = new ConexionBD();
        }
    }
    return instancia;
}

void ConexionBD::conectar()
{
    if (!estaConectado)
    {
        estaConectado = true;
        std::cout << "Conexión a la base de datos establecida (Hilo ID: " << std::this_thread::get_id << ")." << std::endl;
    }
    else
    {
        std::cout << "Ya está conectado a la base de datos." << std::endl;
    }
}

void ConexionBD::desconectar()
{
    if (estaConectado)
    {
        estaConectado = false;
        std::cout << "Conexión a la base de datos cerrada." << std::endl;
    }
    else
    {
        std::cout << "No hay conexión activa para cerrar." << std::endl;
    }
}

void ConexionBD::estado() const
{
    std::cout << ">> Estado actual: "
              << (estaConectado ? "Conectado" : "Desconectado") << std::endl;
}