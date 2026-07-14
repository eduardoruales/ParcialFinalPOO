#include "Vehiculo.h"

Vehiculo::Vehiculo(int id, const std::string& nombre, const std::string& placa)
    : Recurso(id, nombre), placa(placa) {}

Vehiculo::~Vehiculo() {}

const std::string& Vehiculo::getPlaca() const { return placa; }