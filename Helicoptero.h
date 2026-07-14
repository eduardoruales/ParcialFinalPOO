#ifndef HELICOPTERO_H
#define HELICOPTERO_H

#include "Vehiculo.h"

class Helicoptero : public Vehiculo {
private:
    std::string modelo;

public:
    Helicoptero(int id, const std::string& nombre, const std::string& placa, const std::string& modelo);
    ~Helicoptero();

    void ejecutarAccion() const override;
    void mostrarInfo() const override;
};

#endif // HELICOPTERO_H