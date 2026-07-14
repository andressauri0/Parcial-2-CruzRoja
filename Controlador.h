#ifndef CONTROLADOR_H
#define CONTROLADOR_H

#include "Recurso.h"
#include "Mision.h"


class Controlador {
private:
    Recurso** listaRecursos;
    int cantidadRecursos;
    int capacidadRecursos;

    Mision** listaMisiones;
    int cantidadMisiones;
    int capacidadMisiones;

    int siguienteIdRecurso;
    int siguienteIdMision;

    void redimensionarRecursos();
    void redimensionarMisiones();

    void cargarDatosPrueba();

    void mostrarMenu() const;
    void verRecursos() const;
    void registrarRecurso();
    void crearMision();
    void asignarRecursoAMision();
    void ejecutarMisionMenu();

public:
    Controlador();
    ~Controlador();

    void iniciar();
};

#endif
