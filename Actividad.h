//
// Created by Usuario on 19/05/2026.
//

#ifndef EJERCICIO2_ACTIVIDAD_H
#define EJERCICIO2_ACTIVIDAD_H
#include "Evaluacion.h"


class Actividad : public Evaluacion {
private:
    // Atributos
    bool entregada;

public:
    // Constructor por defecto
    Actividad();

    // Constructor parametrizado
    Actividad(const string& nombre, double peso, double CalificacionBase, bool entregada);

    // Destructor
    ~Actividad() override = default;

    // Getters
    bool getEntregada() const;

    // Setters
    void setEntregada(bool entregada);

    // Método calcularCalificacion
    double calcularCalificacion() const override;

};


#endif //EJERCICIO2_ACTIVIDAD_H