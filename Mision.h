#ifndef MISION_H
#define MISION_H

#include "Recurso.h"
#include <string>
using namespace std;


class Mision {
private:
    int id;
    string zona;
    string estado;

    Recurso** recursosAsignados;
    int cantidadRecursos;
    int capacidadRecursos;

    void redimensionar();
public:
    Mision(int id, const string& zona);
    ~Mision();


    void asignarRecurso(Recurso* r);
    void ejecutarMision();
    void mostrarInfo() const;

    int getId() const;
    string getZona() const;
    string getEstado() const;
};

#endif
