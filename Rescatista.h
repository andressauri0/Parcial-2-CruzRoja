#ifndef RESCATISTA_H
#define RESCATISTA_H

#include "Personal.h"

class Rescatista : public Personal {
public:
    Rescatista(int id, const string& nombre, const string& especialidad);
    ~Rescatista();

    void ejecutarAccion() const override;
};

#endif
