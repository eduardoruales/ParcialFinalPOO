#include "Recurso.h"
#include <iostream>

Recurso::Recurso(int id, const std::string& nombre)
    : id(id), nombre(nombre) {}

Recurso::~Recurso() {}

int Recurso::getId() const { return id; }

const std::string& Recurso::getNombre() const { return nombre; }