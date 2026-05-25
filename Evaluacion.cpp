//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#include "Evaluacion.h"

// Constructor por defecto
Evaluacion::Evaluacion() : nombre("Evaluacion 1"), peso(1.0), CalificacionBase(10.0) {

}

// Constructor parametrizado
Evaluacion::Evaluacion(const string& nombre, double peso, double CalificacionBase) : nombre(nombre), peso(peso), CalificacionBase(CalificacionBase) {

    // Validaciones
    if (peso < 0 || peso > 1) {
        throw invalid_argument("Valor mínimo aceptable entre 0 y 1.");
    }
    if (CalificacionBase < 0 || CalificacionBase > 10) {
        throw invalid_argument("Valor mínimo aceptable entre 0 y 10.");
    }
}

// Getters
string Evaluacion::getNombre() const {
    return nombre;
}

double Evaluacion::getPeso() const {
    return peso;
}

double Evaluacion::getCalificacionBase() const {
    return CalificacionBase;
}

// Setters
void Evaluacion::setNombre(const string &nombre) {
    this->nombre = nombre;
}

void Evaluacion::setPeso(double peso) {
    if (peso < 0 || peso > 1) {
        throw invalid_argument("Valor mínimo aceptable entre 0 y 1.");
    }
    this->peso = peso;
}

void Evaluacion::setCalificacionBase(double CalificacionBase) {
    if (CalificacionBase < 0 || CalificacionBase > 10) {
        throw invalid_argument("Valor mínimo aceptable entre 0 y 10.");
    }
    this->CalificacionBase = CalificacionBase;
}

