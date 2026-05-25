//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#ifndef EJERCICIO2_ALUMNO_H
#define EJERCICIO2_ALUMNO_H

#include <iostream>
#include <vector>
#include <memory>
#include "Evaluacion.h"

using namespace std;

class Alumno {
private:
    vector<shared_ptr<Evaluacion>> notas;

public:
    // Constructor parametrizado
    Alumno(const vector<shared_ptr<Evaluacion>>& notas);

    // Método calcularNotaFinal
    void calcularNotaFinal() const;

    // Sobrecarga del oeprador <<
    friend ostream& operator<<(ostream& os, const Alumno& al);


};


#endif //EJERCICIO2_ALUMNO_H