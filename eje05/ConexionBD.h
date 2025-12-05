#pragma once

#include <string>
#include <mutex>

class ConexionBD
{
private:
    static ConexionBD *instancia;
    static std::mutex mutexInstancia;
    bool estaConectado;

    ConexionBD();

public:
    // Buenas practicas
    ConexionBD(const ConexionBD &) = delete;
    ConexionBD &operator=(const ConexionBD &) = delete;

    static ConexionBD *getInstancia();

    /**
     * @brief Establece la conexión a la base de datos.
     */
    void conectar();

    /**
     * @brief Cierra la conexión a la base de datos.
     */
    void desconectar();

    void estado() const;
};