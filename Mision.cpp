#include "Mision.h"
#include <iostream>
using namespace std;

Mision::Mision(int id, const string& zona) {
    this->id = id;
    this->zona = zona;
    this->estado = "Pendiente";
    this->cantidadRecursos = 0;
    this->capacidadRecursos = 4;
    this->recursosAsignados = new Recurso*[capacidadRecursos];
}

Mision::~Mision() {

    delete[] recursosAsignados;
}

void Mision::redimensionar() {
    int nuevaCapacidad = capacidadRecursos * 2;
    Recurso** nuevoArreglo = new Recurso*[nuevaCapacidad];

    for (int i = 0; i < cantidadRecursos; i++) {
        nuevoArreglo[i] = recursosAsignados[i];
    }

    delete[] recursosAsignados;
    recursosAsignados = nuevoArreglo;
    capacidadRecursos = nuevaCapacidad;
}

void Mision::asignarRecurso(Recurso* r) {
    if (cantidadRecursos == capacidadRecursos) {
        redimensionar();
    }
    recursosAsignados[cantidadRecursos] = r;
    cantidadRecursos++;
}

void Mision::ejecutarMision() {
    cout << "\n=== Ejecutando mision #" << id << " (" << zona << ") ===" << endl;
    if (cantidadRecursos == 0) {
        cout << "  (Sin recursos asignados)" << endl;
        return;
    }
    for (int i = 0; i < cantidadRecursos; i++) {

        recursosAsignados[i]->ejecutarAccion();
    }
    estado = "Ejecutada";
}

void Mision::mostrarInfo() const {
    cout << "Mision #" << id << " | Zona: " << zona
         << " | Estado: " << estado
         << " | Recursos asignados: " << cantidadRecursos << endl;
}

int Mision::getId() const {
    return id;
}

string Mision::getZona() const {
    return zona;
}

string Mision::getEstado() const {
    return estado;
}
