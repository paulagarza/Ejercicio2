//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#include "Test.h"
// Constructor por defecto
Test::Test() : Evaluacion(nombre, peso, CalificacionBase), fechaRealizacion("19/05/2026") {

}

// Constructor parametrizado
Test::Test(const string &nombre, double peso, double CalificacionBase, const string &fechaRealizacion) : Evaluacion(nombre, peso, CalificacionBase), fechaRealizacion(fechaRealizacion) {
    if (fechaRealizacion.empty()) {
        throw invalid_argument("La Fecha de Realizacion NO puede estar vacía.");
    }
}

// Getters
string Test::getFechaRealizacion() const {
    return fechaRealizacion;
}

// Setters
void Test::setFechaRealizacion(const string &fechaRealizacion) {
    this->fechaRealizacion = fechaRealizacion;
}

// Método calcularCalificacion
double Test::calcularCalificacion() const {
    if (fechaRealizacion.empty()) {
        throw invalid_argument("La Fecha de Realizacion NO puede estar vacía.");
        return 0;
    }
    return peso*CalificacionBase;
}

