#ifndef MEDICO_H
#define MEDICO_H

#include "Personal.h"

class Medico : public Personal {
public:
    Medico(int id, const std::string& nombre, const std::string& especialidad);
    ~Medico();

    void ejecutarAccion() const override;
    void mostrarInfo() const override;
};

#endif // MEDICO_H