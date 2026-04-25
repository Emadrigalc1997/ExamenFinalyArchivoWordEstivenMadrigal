#ifndef EMPLEADO_H
#define EMPLEADO_H

#include <string>
#include <set>

using namespace std;

class Proyecto;

class Empleado {
private:
    string id;
    string nombre;

    int anio, mes, dia;
    string categoria;
    double salario;
    string correo;

    static set<string> correos;

    static const int MAX = 10;
    Proyecto* proyectos[MAX];
    int cantProy;

public:
    Empleado();

    Empleado(string p_id, string p_nombre,
             int p_anio, int p_mes, int p_dia,
             string p_categoria,
             double p_salario,
             string p_correo);

    string getId();
    string getNombre();

    bool agregarProyecto(Proyecto* p);
    bool tieneProyecto(string cod);

    int calcularEdad();
    void mostrar();
};

#endif
