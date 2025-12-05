#pragma once

#include <string>

class Configuracion
{
private:
    static Configuracion *instancia;

    Configuracion();
    std::string idioma;
    std::string zonaHoraria;

public:
    /**
     * @brief Obtiene la instancia única de la clase Configuracion.
     */
    static Configuracion *obtenerInstancia();

    // Eliminar el constructor de copia y el operador de asignación
    Configuracion(const Configuracion &) = delete;
    Configuracion &operator=(const Configuracion &) = delete;

    /**
     * @brief Establece el idioma de la configuración.
     */
    void setIdioma(const std::string &nuevoIdioma);
    std::string getIdioma() const;

    /**
     * @brief Establece la zona horaria de la configuración.
     */
    void setZonaHoraria(const std::string &nuevaZonaHoraria);
    std::string getZonaHoraria() const;

    void mostrarConfiguracion() const;
};