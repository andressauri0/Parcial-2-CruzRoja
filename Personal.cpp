#include "Personal.h"
#include <iostream>
using namespace std;

Personal::Personal(int id, const string& nombre, const string& especialidad)
    : Recurso(id, nombre) {
    this->especialidad = especialidad;
}

Personal::~Personal() {
}

void Personal::mostrarInfo() const {
    Recurso::mostrarInfo();
    cout << " | Especialidad: " << especialidad;
}

string Personal::getEspecialidad() const {
    return especialidad;
}
