#ifndef PERSONAL_H
#define PERSONAL_H

#include "Recurso.h"


class Personal : public Recurso {
protected:
    string especialidad;

public:
    Personal(int id, const string& nombre, const string& especialidad);
    virtual ~Personal();

    void mostrarInfo() const override;
    string getEspecialidad() const;
};

#endif
