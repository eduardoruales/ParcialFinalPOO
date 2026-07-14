#include "Helicoptero.h"
#include <iostream>

Helicoptero::Helicoptero(int id, const std::string& nombre, const std::string& placa, const std::string& modelo)
    : Vehiculo(id, nombre, placa), modelo(modelo) {}

Helicoptero::~Helicoptero() {}

void Helicoptero::ejecutarAccion() const {
    std::cout << "[" << nombre << "] Realizando extraccion aerea." << std::endl;
}

void Helicoptero::mostrarInfo() const {
    std::cout << "Helicoptero | ID: " << id << " | Nombre: " << nombre
              << " | Placa: " << placa << " | Modelo: " << modelo << std::endl;
}