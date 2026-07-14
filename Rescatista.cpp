#include "Rescatista.h"
#include <iostream>
using namespace std;

Rescatista::Rescatista(int id, const string& nombre, const string& especialidad)
    : Personal(id, nombre, especialidad) {
}

Rescatista::~Rescatista() {
}

void Rescatista::ejecutarAccion() const {
    cout << "  -> " << nombre << " (Rescatista): Buscando sobrevivientes en escombros." << endl;
}
