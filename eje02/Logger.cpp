#include "Logger.h"
#include <iostream>

// Constructor privado
Logger::Logger()
{
    archivoLog.open("bitacora.log", std::ios::app);
    if (!archivoLog.is_open())
    {
        std::cerr << "Error al abrir el archivo de log." << std::endl;
    }
}

Logger::~Logger()
{
    if (archivoLog.is_open())
    {
        archivoLog << "---- Fin de la sesión de log ----" << std::endl;
        archivoLog.close();
    }
}

void Logger::log(const std::string &mensaje)
{
    if (archivoLog.is_open())
    {
        auto tiempoActual = time(nullptr);
        auto tiempoLocal = *localtime(&tiempoActual);

        archivoLog << "[" << std::put_time(&tiempoLocal, "%Y-%m-%d %H:%M:%S") << "] " << mensaje << std::endl;

        std::cout << "Log registrado: " << mensaje << std::endl;
    }
    else
    {
        std::cerr << "No se puede escribir en el archivo de log." << std::endl;
    }
}
