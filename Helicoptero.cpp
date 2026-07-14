#include "Helicoptero.h"
#include <iostream>
using namespace std;

Helicoptero::Helicoptero(int id, const string& nombre, const string& placa, int capacidad)
    : Vehiculo(id, nombre, placa, capacidad) {
}

Helicoptero::~Helicoptero() {
}

void Helicoptero::ejecutarAccion() const {
    cout << "  -> " << nombre << " (Helicoptero): Realizando extraccion aerea." << endl;
}
