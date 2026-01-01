#include <iostream>
#include "Brazo_Robotico.h"

int main() {
    RoboticArm brazo;

    std::cout << "Posicion inicial: ("
              << brazo.getX() << ", "
              << brazo.getY() << ", "
              << brazo.GetZ() << ")" << std::endl;

    brazo.move(10.0, 5.0, 3.0);

    std::cout << "Nueva posicion: ("
              << brazo.getX() << ", "
              << brazo.getY() << ", "
              << brazo.GetZ() << ")" << std::endl;

    brazo.agarrar();

    if (brazo.estaSuj()) {
        std::cout << "El brazo esta sujetando un objeto" << std::endl;
    }

    brazo.soltar();

    std::cout << "El brazo ha soltado el objeto" << std::endl;

    return 0;
}

