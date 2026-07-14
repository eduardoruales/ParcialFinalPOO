#ifndef MISION_H
#define MISION_H

#include "Recurso.h"
#include <string>

class Mision {
private:
    int id;
    std::string nombre;
    std::string zona;
    Recurso** recursos;
    int numRecursos;
    int capacidadMax;

public:
    Mision(int id, const std::string& nombre, const std::string& zona);
    ~Mision();

    int getId() const;
    const std::string& getNombre() const;

    void agregarRecurso(Recurso* recurso);
    void ejecutar() const;
    void mostrarInfo() const;
};

#endif // MISION_H