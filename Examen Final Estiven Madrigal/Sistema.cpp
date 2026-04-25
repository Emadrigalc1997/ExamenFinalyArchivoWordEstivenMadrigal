#include "Sistema.h"
#include <iostream>

using namespace std;

Sistema::Sistema() {
    cantEmp = 0;
    cantProy = 0;
}

Empleado* Sistema::buscarEmp(string id) {
    for (int i = 0; i < cantEmp; i++)
        if (empleados[i].getId() == id)
            return &empleados[i];
    return NULL;
}

Proyecto* Sistema::buscarProy(string cod) {
    for (int i = 0; i < cantProy; i++)
        if (proyectos[i].getCodigo() == cod)
            return &proyectos[i];
    return NULL;
}

void Sistema::listarEmpleados() {
    cout << "\n--- EMPLEADOS ---\n";
    for (int i = 0; i < cantEmp; i++)
        empleados[i].mostrar();
}

void Sistema::listarProyectos() {
    cout << "\n--- PROYECTOS ---\n";
    for (int i = 0; i < cantProy; i++)
        proyectos[i].mostrar();
}

void Sistema::menu() {
    int op;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1 Crear empleado\n";
        cout << "2 Crear proyecto\n";
        cout << "3 Asignar\n";
        cout << "4 Ver empleados\n";
        cout << "5 Ver proyectos\n";
        cout << "0 Salir\n";

        cin >> op;
        cin.ignore();

        if (op == 1) {
            string id, nom, cat, correo;
            int a,m,d;
            double sal;

            cout << "ID: "; getline(cin,id);
            cout << "Nombre: "; getline(cin,nom);
            cout << "Fecha (a m d): "; cin >> a >> m >> d;
            cin.ignore();
            cout << "Categoria: "; getline(cin,cat);
            cout << "Salario: "; cin >> sal;
            cin.ignore();
            cout << "Correo: "; getline(cin,correo);

            empleados[cantEmp++] =
                Empleado(id,nom,a,m,d,cat,sal,correo);
        }

        if (op == 2) {
            string c,n;
            cout << "Codigo: "; getline(cin,c);
            cout << "Nombre: "; getline(cin,n);

            proyectos[cantProy++] = Proyecto(c,n);
        }

        if (op == 3) {
            string id,cod;

            cout << "Empleado ID: "; getline(cin,id);
            cout << "Proyecto: "; getline(cin,cod);

            Empleado* e = buscarEmp(id);
            Proyecto* p = buscarProy(cod);

            if (e && p) p->agregarEmpleado(e);
        }

        if (op == 4) listarEmpleados();
        if (op == 5) listarProyectos();

    } while (op != 0);
}
