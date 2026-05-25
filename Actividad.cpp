//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#include "Actividad.h"

// Constructor por defecto
Actividad::Actividad() : Evaluacion(nombre, peso, CalificacionBase), entregada(true) {

}

// Constructor parametrizado
Actividad::Actividad(const string &nombre, double peso, double CalificacionBase, bool entregada) : Evaluacion(nombre, peso, CalificacionBase), entregada(entregada) {

}

// Getters
bool Actividad::getEntregada() const {
    return entregada;
}

// Setters
void Actividad::setEntregada(bool entregada) {
    this->entregada = entregada;
}

// Método calcularCalificacion
double Actividad::calcularCalificacion() const {
    // Si la actividad no está entregada la calificacion será de 0
    if (entregada == false) {
        return 0;
    }
    // En caso de que la actividad esté entregada la calificacion será según la operación
    return peso*CalificacionBase;
}
