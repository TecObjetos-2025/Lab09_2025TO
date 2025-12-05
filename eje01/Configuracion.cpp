#include "Configuracion.h"
#include <iostream>

// Constructor privado
Configuracion::Configuracion() : idioma("Español (MX)"), zonaHoraria("GMT-5")
{
    std::cout << "Configuracion creada con idioma: " << idioma
              << " y zona horaria: " << zonaHoraria << std::endl;
}

Configuracion *Configuracion::instancia = nullptr;

Configuracion *Configuracion::obtenerInstancia()
{
    if (instancia == nullptr)
    {
        instancia = new Configuracion();
    }
    return instancia;
}

// Getters y setters
void Configuracion::setIdioma(const std::string &nuevoIdioma)
{
    idioma = nuevoIdioma;
}

std::string Configuracion::getIdioma() const
{
    return idioma;
}

void Configuracion::setZonaHoraria(const std::string &nuevaZonaHoraria)
{
    zonaHoraria = nuevaZonaHoraria;
}

std::string Configuracion::getZonaHoraria() const
{
    return zonaHoraria;
}

// Método para mostrar la configuración actual
void Configuracion::mostrarConfiguracion() const
{
    std::cout << "Configuración Actual:" << std::endl;
    std::cout << "\t- Idioma: " << idioma << std::endl;
    std::cout << "\t- Zona Horaria: " << zonaHoraria << std::endl;
}