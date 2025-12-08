#pragma once
#include <iostream>

class ControlJuego
{
private:
    static ControlJuego *instancia;
    int nivel;
    int puntaje;
    int vidas;

    ControlJuego();

public:
    static ControlJuego *getInstancia();

    ControlJuego(const ControlJuego &) = delete;
    ControlJuego &operator=(const ControlJuego &) = delete;

    void mostrarEstado() const;
    void subirNivel();
    void sumarPuntos(int puntos);
    void perderVida();
    int getVidas() const { return vidas; }
};
