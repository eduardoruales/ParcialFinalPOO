#ifndef RESCATISTA_H
#define RESCATISTA_H

#include "Personal.h"

class Rescatista : public Personal {
public:
    Rescatista(int id, const std::string& nombre, const std::string& especialidad);
    ~Rescatista();

    void ejecutarAccion() const override;
    void mostrarInfo() const override;
};

#endif // RESCATISTA_H