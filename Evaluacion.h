//
// Created by Paula Garza Rodriguez on 19/05/2026.
//

#ifndef EJERCICIO2_EVALUACION_H
#define EJERCICIO2_EVALUACION_H

#include <iostream>
using namespace std;

class Evaluacion {
protected:
    // Atributos
    string nombre;
    double peso;
    double CalificacionBase;

public:
    // Constructor por defecto
    Evaluacion();

    // Constructor parametrizado
    Evaluacion(const string& nombre, double peso, double CalificacionBase);

    // Destructor
    virtual ~Evaluacion() = default;

    // Getters
    string getNombre() const;
    double getPeso() const;
    double getCalificacionBase() const;

    // Setters
    void setNombre(const string& nombre);
    void setPeso(double peso);
    void setCalificacionBase(double CalificacionBase);

    // Método virtual puro calcularCalificacion
    virtual double calcularCalificacion() const = 0;
};


#endif //EJERCICIO2_EVALUACION_H