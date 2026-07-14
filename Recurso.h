#ifndef RECURSO_H
#define RECURSO_H

#include <string>
using namespace std;


class Recurso {
protected:
    int id;
    string nombre;

public:
    Recurso(int id, const string& nombre);
    virtual ~Recurso();




    virtual void ejecutarAccion() const = 0;



    virtual void mostrarInfo() const;

    int getId() const;
    string getNombre() const;
};

#endif
