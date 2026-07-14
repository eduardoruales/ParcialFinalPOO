#ifndef CONTROLADOR_H
#define CONTROLADOR_H

#include "Mision.h"
#include "Ambulancia.h"
#include "Helicoptero.h"
#include "Medico.h"
#include "Rescatista.h"

class Controlador {
private:
    Recurso** recursos;
    int numRecursos;
    int capacidadRecursos;

    Mision** misiones;
    int numMisiones;
    int capacidadMisiones;

    void cargarDatosPrueba();
    void verRecursos() const;
    void registrarRecurso();
    void crearMision();
    void asignarRecurso();
    void ejecutarMision();

public:
    Controlador();
    ~Controlador();

    void iniciar();
};

#endif // CONTROLADOR_H