#include "Controlador.h"
#include <iostream>

Controlador::Controlador()
    : numRecursos(0), capacidadRecursos(50),
      numMisiones(0), capacidadMisiones(20) {
    recursos = new Recurso*[capacidadRecursos];
    misiones = new Mision*[capacidadMisiones];
    cargarDatosPrueba();
}

Controlador::~Controlador() {
    for (int i = 0; i < numRecursos; i++) {
        delete recursos[i];
    }
    delete[] recursos;

    for (int i = 0; i < numMisiones; i++) {
        delete misiones[i];
    }
    delete[] misiones;
}

void Controlador::cargarDatosPrueba() {
    recursos[numRecursos++] = new Ambulancia(1, "Ambulancia Alpha", "ABC-001", 4);
    recursos[numRecursos++] = new Ambulancia(2, "Ambulancia Beta", "ABC-002", 2);
    recursos[numRecursos++] = new Helicoptero(3, "Helicoptero Eagle", "HEL-001", "Bell 412");
    recursos[numRecursos++] = new Medico(4, "Dr. Garcia", "Urgencias");
    recursos[numRecursos++] = new Medico(5, "Dra. Lopez", "Trauma");
    recursos[numRecursos++] = new Rescatista(6, "Carlos Ruiz", "Escombros");
    recursos[numRecursos++] = new Rescatista(7, "Ana Torres", "Inundaciones");

    misiones[numMisiones++] = new Mision(1, "Operacion Cauca", "Zona Norte");
    misiones[numMisiones++] = new Mision(2, "Operacion Pacifico", "Zona Sur");
}

void Controlador::verRecursos() const {
    std::cout << "\n=== Recursos Disponibles ===" << std::endl;
    for (int i = 0; i < numRecursos; i++) {
        recursos[i]->mostrarInfo();
    }
    std::cout << "\n=== Misiones Disponibles ===" << std::endl;
    for (int i = 0; i < numMisiones; i++) {
        misiones[i]->mostrarInfo();
    }
}

void Controlador::registrarRecurso() {
    int tipo;
    std::cout << "\nTipo de recurso:" << std::endl;
    std::cout << "1. Ambulancia" << std::endl;
    std::cout << "2. Helicoptero" << std::endl;
    std::cout << "3. Medico" << std::endl;
    std::cout << "4. Rescatista" << std::endl;
    std::cout << "Seleccione: ";
    std::cin >> tipo;
    std::cin.ignore();

    std::string nombre, extra;
    int id = numRecursos + 1;

    std::cout << "Nombre: ";
    std::getline(std::cin, nombre);

    if (tipo == 1) {
        std::string placa;
        int capacidad;
        std::cout << "Placa: ";
        std::getline(std::cin, placa);
        std::cout << "Capacidad: ";
        std::cin >> capacidad;
        recursos[numRecursos++] = new Ambulancia(id, nombre, placa, capacidad);
    } else if (tipo == 2) {
        std::string placa, modelo;
        std::cout << "Placa: ";
        std::getline(std::cin, placa);
        std::cout << "Modelo: ";
        std::getline(std::cin, modelo);
        recursos[numRecursos++] = new Helicoptero(id, nombre, placa, modelo);
    } else if (tipo == 3) {
        std::cout << "Especialidad: ";
        std::getline(std::cin, extra);
        recursos[numRecursos++] = new Medico(id, nombre, extra);
    } else if (tipo == 4) {
        std::cout << "Especialidad: ";
        std::getline(std::cin, extra);
        recursos[numRecursos++] = new Rescatista(id, nombre, extra);
    }
    std::cout << "Recurso registrado con exito." << std::endl;
}

void Controlador::crearMision() {
    std::string nombre, zona;
    int id = numMisiones + 1;
    std::cin.ignore();
    std::cout << "Nombre de la mision: ";
    std::getline(std::cin, nombre);
    std::cout << "Zona: ";
    std::getline(std::cin, zona);
    misiones[numMisiones++] = new Mision(id, nombre, zona);
    std::cout << "Mision creada con exito." << std::endl;
}

void Controlador::asignarRecurso() {
    int idMision, idRecurso;
    std::cout << "ID de la mision: ";
    std::cin >> idMision;
    std::cout << "ID del recurso: ";
    std::cin >> idRecurso;

    Mision* mision = nullptr;
    Recurso* recurso = nullptr;

    for (int i = 0; i < numMisiones; i++) {
        if (misiones[i]->getId() == idMision) {
            mision = misiones[i];
        }
    }
    for (int i = 0; i < numRecursos; i++) {
        if (recursos[i]->getId() == idRecurso) {
            recurso = recursos[i];
        }
    }

    if (mision && recurso) {
        mision->agregarRecurso(recurso);
        std::cout << "Recurso asignado con exito." << std::endl;
    } else {
        std::cout << "ID de mision o recurso no encontrado." << std::endl;
    }
}

void Controlador::ejecutarMision() {
    int idMision;
    std::cout << "ID de la mision a ejecutar: ";
    std::cin >> idMision;

    for (int i = 0; i < numMisiones; i++) {
        if (misiones[i]->getId() == idMision) {
            misiones[i]->ejecutar();
            return;
        }
    }
    std::cout << "Mision no encontrada." << std::endl;
}

void Controlador::iniciar() {
    int opcion;
    do {
        std::cout << "\n============================================" << std::endl;
        std::cout << "   SISTEMA DE GESTION DE MISIONES - SGMR   " << std::endl;
        std::cout << "============================================" << std::endl;
        std::cout << "1. Ver recursos y misiones" << std::endl;
        std::cout << "2. Registrar recurso" << std::endl;
        std::cout << "3. Crear mision" << std::endl;
        std::cout << "4. Asignar recurso a mision" << std::endl;
        std::cout << "5. Ejecutar mision" << std::endl;
        std::cout << "6. Salir" << std::endl;
        std::cout << "Seleccione: ";
        std::cin >> opcion;

        switch (opcion) {
            case 1: verRecursos(); break;
            case 2: registrarRecurso(); break;
            case 3: crearMision(); break;
            case 4: asignarRecurso(); break;
            case 5: ejecutarMision(); break;
            case 6: std::cout << "\nSaliendo del sistema. Hasta luego." << std::endl; break;
            default: std::cout << "Opcion no valida." << std::endl;
        }
    } while (opcion != 6);
}