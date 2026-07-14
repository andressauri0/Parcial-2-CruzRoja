#ifndef HELICOPTERO_H
#define HELICOPTERO_H

#include "Vehiculo.h"

class Helicoptero : public Vehiculo {
public:
    Helicoptero(int id, const string& nombre, const string& placa, int capacidad);
    ~Helicoptero();

    void ejecutarAccion() const override;
};

#endif
