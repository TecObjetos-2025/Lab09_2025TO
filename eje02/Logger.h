#pragma once

#include <iomanip>
#include <string>
#include <ctime>
#include <fstream>

class Logger
{
private:
    std::ofstream archivoLog;
    Logger();
    ~Logger();

public:
    static Logger &obtenerInstancia()
    {
        static Logger instancia;
        return instancia;
    }

    // Eliminar el constructor de copia y el operador de asignación
    Logger(const Logger &) = delete;
    Logger &operator=(const Logger &) = delete;

    void log(const std::string &mensaje);
};