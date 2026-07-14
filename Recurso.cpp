#include "Recurso.h"
#include <iostream>
using namespace std;

Recurso::Recurso(int id, const string& nombre) {
    this->id = id;
    this->nombre = nombre;
}

Recurso::~Recurso() {

}

void Recurso::mostrarInfo() const {
    cout << "[ID " << id << "] " << nombre;
}

int Recurso::getId() const {
    return id;
}

string Recurso::getNombre() const {
    return nombre;
}
