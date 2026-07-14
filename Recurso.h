#ifndef RECURSO_H
#define RECURSO_H

#include <string>

class Recurso {
protected:
    int id;
    std::string nombre;

public:
    Recurso(int id, const std::string& nombre);
    virtual ~Recurso();

    int getId() const;
    const std::string& getNombre() const;

    virtual void ejecutarAccion() const = 0;
    virtual void mostrarInfo() const = 0;
};

#endif // RECURSO_H