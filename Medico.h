#ifndef MEDICO_H
#define MEDICO_H

#include "Personal.h"

class Medico : public Personal {
public:
    Medico(int id, const string& nombre, const string& especialidad);
    ~Medico();

    void ejecutarAccion() const override;
};

#endif
