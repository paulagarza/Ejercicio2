//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#ifndef EJERCICIO2_TEST_H
#define EJERCICIO2_TEST_H
#include "Evaluacion.h"



class Test : public Evaluacion {
private:
    // Atributos
    string fechaRealizacion;

public:
    // Constructor por defecto
    Test();

    // Constructor parametrizado
    Test(const string& nombre, double peso, double CalificacionBase, const string& fechaRealizacion);

    // Getters
    string getFechaRealizacion()const;

    // Setters
    void setFechaRealizacion(const string& fechaRealizacion);

    // Método calcularCalificacion
    double calcularCalificacion() const override;

};


#endif //EJERCICIO2_TEST_H