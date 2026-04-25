#include "Proyecto.h"
#include "Empleado.h"
#include <iostream>

using namespace std;

Proyecto::Proyecto() {
    cant = 0;
}

Proyecto::Proyecto(string p_codigo, string p_nombre) {
    codigo = p_codigo;
    nombre = p_nombre;
    cant = 0;
}

string Proyecto::getCodigo() { return codigo; }
string Proyecto::getNombre() { return nombre; }

bool Proyecto::tieneEmpleado(string id) {
    for (int i = 0; i < cant; i++)
        if (empleados[i]->getId() == id)
            return true;
    return false;
}

// ? asignación sin duplicados
bool Proyecto::agregarEmpleado(Empleado* e) {
    if (cant >= MAX) return false;

    if (tieneEmpleado(e->getId())) return false;

    empleados[cant++] = e;

    e->agregarProyecto(this);

    return true;
}

void Proyecto::mostrar() {
    cout << "\n--- PROYECTO ---\n";
    cout << "Codigo: " << codigo << endl;
    cout << "Nombre: " << nombre << endl;

    cout << "Empleados:\n";
    if (cant == 0) cout << " (ninguno)\n";

    for (int i = 0; i < cant; i++)
        cout << "- " << empleados[i]->getNombre() << endl;
}
