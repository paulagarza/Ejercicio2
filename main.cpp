#include <iostream>
#include "Evaluacion.h"
#include "Actividad.h"
#include "Alumno.h"
#include "Test.h"



int main() {
    try {
        vector<shared_ptr<Evaluacion>> evaluaciones;
        shared_ptr<Actividad> a1 = make_shared<Actividad>("Ev 1", 1.0, 10.0, true);
        shared_ptr<Actividad> a2 = make_shared<Actividad>("Ev 2", 0.5, 3.0, true);

        shared_ptr<Test> t1 = make_shared<Test>("Ev 1", 1.0, 10.0, "20/03/2025");
        shared_ptr<Test> t2 = make_shared<Test>("Ev 2", 0.5, 5.0, "21/03/2026");

        evaluaciones.push_back(a1);
        evaluaciones.push_back(a2);
        evaluaciones.push_back(t1);
        evaluaciones.push_back(t2);

        cout << a1->calcularCalificacion();
        cout << a2->calcularCalificacion();
        cout <<  t1->calcularCalificacion();
        cout << t2->calcularCalificacion();


        cout << "Notas informacion: " << endl;
        for (auto evaluacione: evaluaciones) {
            // cout << *evaluacione << endl;
        }

        // Downcasting
        for (const auto& p : evaluaciones) {
            shared_ptr<Actividad> actDowncasting = dynamic_pointer_cast<Actividad>(a1);
            if (actDowncasting != nullptr) {
                actDowncasting->calcularCalificacion();
            }

        }



    } catch (const exception& e) {
        cout << "Error capturado: " << e.what();
    }
    return 0;
}
