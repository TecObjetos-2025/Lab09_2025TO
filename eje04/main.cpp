#include <iostream>
#include "ControlJuego.h"

void eventoEnemigo()
{
    ControlJuego *juego = ControlJuego::getInstancia();
    juego->perderVida();
}

void eventoMoneda()
{
    ControlJuego *juego = ControlJuego::getInstancia();
    juego->sumarPuntos(100);
}

int main()
{
    std::cout << "--- Inicio Simulacion Juego (Singleton) ---" << std::endl;

    ControlJuego *juego = ControlJuego::getInstancia();
    juego->mostrarEstado();

    std::cout << "\n--- Jugador recoge una moneda ---" << std::endl;
    eventoMoneda();

    std::cout << "\n--- Jugador choca con enemigo ---" << std::endl;
    eventoEnemigo();

    std::cout << "\n--- Jugador completa mision ---" << std::endl;
    juego->sumarPuntos(500);
    juego->subirNivel();

    std::cout << "\n--- Estado Final ---" << std::endl;
    juego->mostrarEstado();

    return 0;
}
