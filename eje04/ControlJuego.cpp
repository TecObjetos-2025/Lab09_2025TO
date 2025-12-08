#include "ControlJuego.h"

ControlJuego *ControlJuego::instancia = nullptr;

ControlJuego::ControlJuego() : nivel(1), puntaje(0), vidas(3)
{
    std::cout << "--- Sistema de Juego Inicializado ---" << std::endl;
}

ControlJuego *ControlJuego::getInstancia()
{
    if (instancia == nullptr)
    {
        instancia = new ControlJuego();
    }
    return instancia;
}

void ControlJuego::mostrarEstado() const
{
    std::cout << "[HUD] Nivel: " << nivel 
              << " | Puntaje: " << puntaje 
              << " | Vidas: " << vidas << std::endl;
}

void ControlJuego::subirNivel()
{
    nivel++;
    std::cout << ">> Nivel completado! Avanzando al nivel " << nivel << std::endl;
}

void ControlJuego::sumarPuntos(int puntos)
{
    puntaje += puntos;
    std::cout << ">> +" << puntos << " puntos anadidos." << std::endl;
}

void ControlJuego::perderVida()
{
    if (vidas > 0)
    {
        vidas--;
        std::cout << ">> Dano recibido! Vidas restantes: " << vidas << std::endl;
    }

    if (vidas == 0)
    {
        std::cout << ">> GAME OVER <<" << std::endl;
    }
}
