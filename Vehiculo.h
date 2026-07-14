#ifndef VEHICULO_H
#define VEHICULO_H

#include "Recurso.h"

class Vehiculo : public Recurso {
protected:
    std::string placa;

public:
    Vehiculo(int id, const std::string& nombre, const std::string& placa);
    virtual ~Vehiculo();

    const std::string& getPlaca() const;
};

#endif // VEHICULO_H