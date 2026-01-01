#include "Brazo_Robotico.h"

RoboticArm::RoboticArm(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
    suj = false;
}

double RoboticArm::getX() const {
    return x;
}

double RoboticArm::getY() const {
    return y;
}

double RoboticArm::GetZ() const {
    return z;
}

bool RoboticArm::estaSuj() const {
    return suj;
}

void RoboticArm::agarrar() {
    suj = true;
}

void RoboticArm::soltar() {
    suj = false;
}

void RoboticArm::move(double moveX, double moveY, double moveZ) {
    x = moveX;
    y = moveY;
    z = moveZ;
}

