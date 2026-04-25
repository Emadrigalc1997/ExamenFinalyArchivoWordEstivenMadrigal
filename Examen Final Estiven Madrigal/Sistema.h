#ifndef SISTEMA_H
#define SISTEMA_H

#include "Empleado.h"
#include "Proyecto.h"

class Sistema {
private:
    static const int MAX = 20;

    Empleado empleados[MAX];
    Proyecto proyectos[MAX];

    int cantEmp;
    int cantProy;

    Empleado* buscarEmp(string id);
    Proyecto* buscarProy(string cod);

public:
    Sistema();
    void menu();

    void listarEmpleados();
    void listarProyectos();
};

#endif
