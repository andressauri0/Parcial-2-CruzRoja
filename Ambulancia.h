#ifndef AMBULANCIA_H
#define AMBULANCIA_H

#include "Vehiculo.h"

class Ambulancia : public Vehiculo {
public:
    Ambulancia(int id, const string& nombre, const string& placa, int capacidad);
    ~Ambulancia();

    void ejecutarAccion() const override;
};

#endif
