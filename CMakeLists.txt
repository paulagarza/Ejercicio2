cmake_minimum_required(VERSION 4.1)
project(Ejercicio2)

set(CMAKE_CXX_STANDARD 11)

add_executable(Ejercicio2 main.cpp
        Evaluacion.h
        Evaluacion.cpp
        Actividad.h
        Actividad.cpp
        Test.h
        Test.cpp
        Alumno.h
        Alumno.cpp)
