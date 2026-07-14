#include "Mision.h"
#include <iostream>

Mision::Mision(int id, const std::string& nombre, const std::string& zona)
    : id(id), nombre(nombre), zona(zona), numRecursos(0), capacidadMax(10) {
    recursos = new Recurso*[capacidadMax];
}

Mision::~Mision() {
    delete[] recursos;
}

int Mision::getId() const { return id; }

const std::string& Mision::getNombre() const { return nombre; }

void Mision::agregarRecurso(Recurso* recurso) {
    if (numRecursos < capacidadMax) {
        recursos[numRecursos] = recurso;
        numRecursos++;
    } else {
        std::cout << "Mision llena, no se pueden agregar mas recursos." << std::endl;
    }
}

void Mision::ejecutar() const {
    std::cout << "\n=== Ejecutando Mision: " << nombre << " | Zona: " << zona << " ===" << std::endl;
    for (int i = 0; i < numRecursos; i++) {
        recursos[i]->ejecutarAccion();
    }
}

void Mision::mostrarInfo() const {
    std::cout << "Mision | ID: " << id << " | Nombre: " << nombre
              << " | Zona: " << zona << " | Recursos: " << numRecursos << std::endl;
}