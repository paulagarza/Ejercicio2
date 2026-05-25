//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#include "Alumno.h"

Alumno::Alumno(const vector<shared_ptr<Evaluacion> > &notas) : notas(notas) {

}

void Alumno::calcularNotaFinal() const {
    for (auto n: notas) {
        if (n->getCalificacionBase() != 1) {
            throw invalid_argument("Poderación incorrecta.");
        }
    }
}