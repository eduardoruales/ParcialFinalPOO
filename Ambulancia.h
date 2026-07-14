#ifndef AMBULANCIA_H
#define AMBULANCIA_H

#include "Vehiculo.h"

class Ambulancia : public Vehiculo {
private:
    int capacidad;

public:
    Ambulancia(int id, const std::string& nombre, const std::string& placa, int capacidad);
    ~Ambulancia();

    void ejecutarAccion() const override;
    void mostrarInfo() const override;
};

#endif // AMBULANCIA_H