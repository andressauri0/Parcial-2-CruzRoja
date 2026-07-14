#include "Medico.h"
#include <iostream>
using namespace std;

Medico::Medico(int id, const string& nombre, const string& especialidad)
    : Personal(id, nombre, especialidad) {
}

Medico::~Medico() {
}

void Medico::ejecutarAccion() const {
    cout << "  -> " << nombre << " (Medico): Estabilizando signos vitales." << endl;
}
