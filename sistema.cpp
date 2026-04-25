#include "sistema.h"
#include <iostream>

using namespace std;

Sistema::Sistema(){
    totalAsignaciones = 0;
}

void Sistema::asignarEmpleado(string correo, string proyecto){

    for(int i = 0; i < totalAsignaciones; i++){
        if(asignaciones[i].correo == correo &&
           asignaciones[i].proyecto == proyecto){
            cout << "Ya asignado" << endl;
            return;
        }
    }

    asignaciones[totalAsignaciones].correo = correo;
    asignaciones[totalAsignaciones].proyecto = proyecto;

    totalAsignaciones++;
}

void Sistema::listarEmpleadosProyecto(string proyecto){

    cout << "\nEmpleados en proyecto: " << proyecto << endl;

    bool encontrado = false;

    for(int i = 0; i < totalAsignaciones; i++){
        if(asignaciones[i].proyecto == proyecto){
            cout << asignaciones[i].correo << endl;
            encontrado = true;
        }
    }

    if(!encontrado){
        cout << "No hay empleados asignados" << endl;
    }
}

void Sistema::listarProyectosEmpleado(string correo){

    cout << "\nProyectos del empleado: " << correo << endl;

    bool encontrado = false;

    for(int i = 0; i < totalAsignaciones; i++){
        if(asignaciones[i].correo == correo){
            cout << asignaciones[i].proyecto << endl;
            encontrado = true;
        }
    }

    if(!encontrado){
        cout << "No tiene proyectos asignados" << endl;
    }
}
