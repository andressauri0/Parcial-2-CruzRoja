#ifndef VEHICULO_H
#define VEHICULO_H

#include "Recurso.h"


class Vehiculo : public Recurso {
protected:
    string placa;
    int capacidad;

public:
    Vehiculo(int id, const string& nombre, const string& placa, int capacidad);
    virtual ~Vehiculo();

    void mostrarInfo() const override;
    string getPlaca() const;
    int getCapacidad() const;
};

#endif
