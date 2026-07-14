#include "Rescatista.h"
#include <iostream>

Rescatista::Rescatista(int id, const std::string& nombre, const std::string& especialidad)
    : Personal(id, nombre, especialidad) {}

Rescatista::~Rescatista() {}

void Rescatista::ejecutarAccion() const {
    std::cout << "[" << nombre << "] Buscando sobrevivientes en escombros." << std::endl;
}

void Rescatista::mostrarInfo() const {
    std::cout << "Rescatista | ID: " << id << " | Nombre: " << nombre
              << " | Especialidad: " << especialidad << std::endl;
}