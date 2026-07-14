#include "Controlador.h"
#include "Medico.h"
#include "Rescatista.h"
#include "Ambulancia.h"
#include "Helicoptero.h"
#include <iostream>
#include <limits>
using namespace std;

Controlador::Controlador() {
    cantidadRecursos = 0;
    capacidadRecursos = 4;
    listaRecursos = new Recurso*[capacidadRecursos];

    cantidadMisiones = 0;
    capacidadMisiones = 4;
    listaMisiones = new Mision*[capacidadMisiones];

    siguienteIdRecurso = 1;
    siguienteIdMision = 1;

    cargarDatosPrueba();
}

Controlador::~Controlador() {

    for (int i = 0; i < cantidadRecursos; i++) {
        delete listaRecursos[i];
    }
    delete[] listaRecursos;

    for (int i = 0; i < cantidadMisiones; i++) {
        delete listaMisiones[i];
    }
    delete[] listaMisiones;

    cout << "\n[Memoria liberada correctamente. Hasta luego.]" << endl;
}

void Controlador::redimensionarRecursos() {
    int nuevaCapacidad = capacidadRecursos * 2;
    Recurso** nuevoArreglo = new Recurso*[nuevaCapacidad];
    for (int i = 0; i < cantidadRecursos; i++) {
        nuevoArreglo[i] = listaRecursos[i];
    }
    delete[] listaRecursos;
    listaRecursos = nuevoArreglo;
    capacidadRecursos = nuevaCapacidad;
}

void Controlador::redimensionarMisiones() {
    int nuevaCapacidad = capacidadMisiones * 2;
    Mision** nuevoArreglo = new Mision*[nuevaCapacidad];
    for (int i = 0; i < cantidadMisiones; i++) {
        nuevoArreglo[i] = listaMisiones[i];
    }
    delete[] listaMisiones;
    listaMisiones = nuevoArreglo;
    capacidadMisiones = nuevaCapacidad;
}

void Controlador::cargarDatosPrueba() {
    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Ambulancia(siguienteIdRecurso++, "Ambulancia Roja", "AMB-001", 2);

    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Ambulancia(siguienteIdRecurso++, "Ambulancia Azul", "AMB-002", 2);

    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Helicoptero(siguienteIdRecurso++, "Helicoptero Halcon", "HEL-001", 4);

    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Medico(siguienteIdRecurso++, "Dra. Ana Torres", "Medicina de urgencias");

    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Medico(siguienteIdRecurso++, "Dr. Luis Prado", "Trauma");

    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Rescatista(siguienteIdRecurso++, "Carlos Mena", "Rescate en alturas");

    if (cantidadRecursos == capacidadRecursos) redimensionarRecursos();
    listaRecursos[cantidadRecursos++] = new Rescatista(siguienteIdRecurso++, "Diana Ruiz", "Busqueda y rescate urbano");

    if (cantidadMisiones == capacidadMisiones) redimensionarMisiones();
    listaMisiones[cantidadMisiones++] = new Mision(siguienteIdMision++, "Deslizamiento - Buga");

    if (cantidadMisiones == capacidadMisiones) redimensionarMisiones();
    listaMisiones[cantidadMisiones++] = new Mision(siguienteIdMision++, "Inundacion - Jamundi");

    cout << "[Datos de prueba cargados: 7 recursos y 2 misiones.]" << endl;
}

void Controlador::mostrarMenu() const {
    cout << "\n===== SISTEMA DE GESTION DE MISIONES DE RESCATE (SGMR) =====" << endl;
    cout << "1. Ver recursos" << endl;
    cout << "2. Registrar recurso" << endl;
    cout << "3. Crear mision" << endl;
    cout << "4. Asignar recurso a mision" << endl;
    cout << "5. Ejecutar mision" << endl;
    cout << "6. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

void Controlador::verRecursos() const {
    cout << "\n--- Inventario de recursos (" << cantidadRecursos << ") ---" << endl;
    for (int i = 0; i < cantidadRecursos; i++) {
        listaRecursos[i]->mostrarInfo();
        cout << endl;
    }

    cout << "\n--- Misiones (" << cantidadMisiones << ") ---" << endl;
    for (int i = 0; i < cantidadMisiones; i++) {
        listaMisiones[i]->mostrarInfo();
    }
}

void Controlador::registrarRecurso() {
    int tipo;
    cout << "\nTipo de recurso a registrar:" << endl;
    cout << "1. Medico\n2. Rescatista\n3. Ambulancia\n4. Helicoptero\n";
    cout << "Opcion: ";
    cin >> tipo;

    string nombre;
    cout << "Nombre: ";
    cin.ignore();
    getline(cin, nombre);

    Recurso* nuevo = nullptr;

    if (tipo == 1 || tipo == 2) {
        string especialidad;
        cout << "Especialidad: ";
        getline(cin, especialidad);
        if (tipo == 1) {
            nuevo = new Medico(siguienteIdRecurso, nombre, especialidad);
        } else {
            nuevo = new Rescatista(siguienteIdRecurso, nombre, especialidad);
        }
    } else if (tipo == 3 || tipo == 4) {
        string placa;
        int capacidad;
        cout << "Placa: ";
        getline(cin, placa);
        cout << "Capacidad: ";
        cin >> capacidad;
        if (tipo == 3) {
            nuevo = new Ambulancia(siguienteIdRecurso, nombre, placa, capacidad);
        } else {
            nuevo = new Helicoptero(siguienteIdRecurso, nombre, placa, capacidad);
        }
    } else {
        cout << "Tipo invalido." << endl;
        return;
    }

    if (cantidadRecursos == capacidadRecursos) {
        redimensionarRecursos();
    }
    listaRecursos[cantidadRecursos++] = nuevo;
    siguienteIdRecurso++;
    cout << "Recurso registrado con exito (ID " << nuevo->getId() << ")." << endl;
}

void Controlador::crearMision() {
    string zona;
    cout << "\nZona/nombre de la mision: ";
    cin.ignore();
    getline(cin, zona);

    if (cantidadMisiones == capacidadMisiones) {
        redimensionarMisiones();
    }
    listaMisiones[cantidadMisiones++] = new Mision(siguienteIdMision, zona);
    cout << "Mision creada con ID " << siguienteIdMision << "." << endl;
    siguienteIdMision++;
}

void Controlador::asignarRecursoAMision() {
    if (cantidadMisiones == 0) {
        cout << "No hay misiones creadas." << endl;
        return;
    }
    if (cantidadRecursos == 0) {
        cout << "No hay recursos registrados." << endl;
        return;
    }

    verRecursos();
    int idRecurso, idMision;
    cout << "\nID del recurso a asignar: ";
    cin >> idRecurso;
    cout << "ID de la mision destino: ";
    cin >> idMision;

    Recurso* recursoEncontrado = nullptr;
    for (int i = 0; i < cantidadRecursos; i++) {
        if (listaRecursos[i]->getId() == idRecurso) {
            recursoEncontrado = listaRecursos[i];
            break;
        }
    }

    Mision* misionEncontrada = nullptr;
    for (int i = 0; i < cantidadMisiones; i++) {
        if (listaMisiones[i]->getId() == idMision) {
            misionEncontrada = listaMisiones[i];
            break;
        }
    }

    if (recursoEncontrado == nullptr || misionEncontrada == nullptr) {
        cout << "ID de recurso o mision no encontrado." << endl;
        return;
    }

    misionEncontrada->asignarRecurso(recursoEncontrado);
    cout << "Recurso asignado correctamente a la mision." << endl;
}

void Controlador::ejecutarMisionMenu() {
    if (cantidadMisiones == 0) {
        cout << "No hay misiones creadas." << endl;
        return;
    }

    for (int i = 0; i < cantidadMisiones; i++) {
        listaMisiones[i]->mostrarInfo();
    }

    int idMision;
    cout << "\nID de la mision a ejecutar: ";
    cin >> idMision;

    for (int i = 0; i < cantidadMisiones; i++) {
        if (listaMisiones[i]->getId() == idMision) {
            listaMisiones[i]->ejecutarMision();
            return;
        }
    }
    cout << "Mision no encontrada." << endl;
}

void Controlador::iniciar() {
    int opcion = 0;
    do {
        mostrarMenu();
        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entrada invalida, intente de nuevo." << endl;
            continue;
        }

        switch (opcion) {
            case 1: verRecursos(); break;
            case 2: registrarRecurso(); break;
            case 3: crearMision(); break;
            case 4: asignarRecursoAMision(); break;
            case 5: ejecutarMisionMenu(); break;
            case 6: cout << "Saliendo del sistema..." << endl; break;
            default: cout << "Opcion invalida." << endl; break;
        }
    } while (opcion != 6);
}
