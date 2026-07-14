#include "Ambulancia.h"
#include <iostream>
using namespace std;

Ambulancia::Ambulancia(int id, const string& nombre, const string& placa, int capacidad)
    : Vehiculo(id, nombre, placa, capacidad) {
}

Ambulancia::~Ambulancia() {
}

void Ambulancia::ejecutarAccion() const {
    cout << "  -> " << nombre << " (Ambulancia): Transportando paciente via terrestre." << endl;
}
