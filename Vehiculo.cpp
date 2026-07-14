#include "Vehiculo.h"
#include <iostream>
using namespace std;

Vehiculo::Vehiculo(int id, const string& nombre, const string& placa, int capacidad)
    : Recurso(id, nombre) {
    this->placa = placa;
    this->capacidad = capacidad;
}

Vehiculo::~Vehiculo() {
}

void Vehiculo::mostrarInfo() const {
    Recurso::mostrarInfo();
    cout << " | Placa: " << placa << " | Capacidad: " << capacidad;
}

string Vehiculo::getPlaca() const {
    return placa;
}

int Vehiculo::getCapacidad() const {
    return capacidad;
}
