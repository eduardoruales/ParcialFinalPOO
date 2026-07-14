cmake_minimum_required(VERSION 4.1)
project(ParcialFinalPOO)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(ParcialFinalPOO
        Ambulancia.cpp
        Ambulancia.h
        Controlador.cpp
        Controlador.h
        Helicoptero.cpp
        Helicoptero.h
        Main.cpp
        Medico.cpp
        Medico.h
        Mision.cpp
        Mision.h
        Personal.cpp
        Personal.h
        Recurso.cpp
        Recurso.h
        Rescatista.cpp
        Rescatista.h
        Vehiculo.cpp
        Vehiculo.h)
