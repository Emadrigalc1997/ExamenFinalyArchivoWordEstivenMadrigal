#include "Empleado.h"
#include "Proyecto.h"
#include <iostream>
#include <ctime>

using namespace std;

set<string> Empleado::correos;

Empleado::Empleado() {
    cantProy = 0;
}

Empleado::Empleado(string p_id, string p_nombre,
                   int p_anio, int p_mes, int p_dia,
                   string p_categoria,
                   double p_salario,
                   string p_correo) {

    id = p_id;
    nombre = p_nombre;

    anio = p_anio;
    mes = p_mes;
    dia = p_dia;

    // ? categorías válidas
    if (p_categoria == "administrador" ||
        p_categoria == "operario" ||
        p_categoria == "peon") {
        categoria = p_categoria;
    } else {
        categoria = "operario";
    }

    // ? salario validado
    if (p_salario >= 250000 && p_salario <= 500000)
        salario = p_salario;
    else
        salario = 250000;

    // ? correo único
    if (!correos.count(p_correo)) {
        correo = p_correo;
        correos.insert(p_correo);
    } else {
        correo = "INVALIDO";
    }

    cantProy = 0;
}

string Empleado::getId() { return id; }
string Empleado::getNombre() { return nombre; }

bool Empleado::tieneProyecto(string cod) {
    for (int i = 0; i < cantProy; i++)
        if (proyectos[i]->getCodigo() == cod)
            return true;
    return false;
}

bool Empleado::agregarProyecto(Proyecto* p) {
    // ? asignación sin duplicados
    if (cantProy >= MAX) return false;

    if (tieneProyecto(p->getCodigo())) return false;

    proyectos[cantProy++] = p;
    return true;
}

// ? edad real
int Empleado::calcularEdad() {
    time_t t = time(0);
    tm* now = localtime(&t);

    int edad = (now->tm_year + 1900) - anio;

    if ((mes > now->tm_mon + 1) ||
        (mes == now->tm_mon + 1 && dia > now->tm_mday))
        edad--;

    return edad;
}

void Empleado::mostrar() {
    cout << "\n--- EMPLEADO ---\n";
    cout << "ID: " << id << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << calcularEdad() << endl;
    cout << "Categoria: " << categoria << endl;
    cout << "Salario: " << salario << endl;
    cout << "Correo: " << correo << endl;

    cout << "Proyectos:\n";
    if (cantProy == 0) cout << " (ninguno)\n";

    for (int i = 0; i < cantProy; i++)
        cout << "- " << proyectos[i]->getNombre() << endl;
}
