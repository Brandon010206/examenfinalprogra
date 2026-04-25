#include <iostream>
#include "Empleado.h"
#include "proyecto.h"
#include "sistema.h"

using namespace std;

void menu(){

    Empleado empleados[2]={
        Empleado("001","Juan Perez",25,"Administrador",300000,"San Jose","8888","juan@mail.com"),
        Empleado("002","Maria Lopez",30,"Operario",260000,"","7777","maria@mail.com")
    };

    Proyecto proyectos[2]={
        Proyecto("P01","Edificio","01/01/25","01/06/25"),
        Proyecto("P02","Puente","01/02/25","01/07/25")
    };

    Sistema sistema;

    int opcion;

    do{
        cout << "\n SISTEMA CONSTRUCTORA " << endl;
        cout << "1) Mostrar empleados" << endl;
        cout << "2) Mostrar proyectos" << endl;
        cout << "3) Asignar empleado a proyecto" << endl;
        cout << "4) Ver empleados por proyecto" << endl;
        cout << "5) Ver proyectos por empleado" << endl;
        cout << "6) Modificar empleado" << endl;
        cout << "7) Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion){

            case 1:
                for(int i=0;i<2;i++){
                    empleados[i].mostrarinformacion();
                }
                break;

            case 2:
                for(int i=0;i<2;i++){
                    proyectos[i].mostrarinformacion();
                }
                break;

            case 3:{
                string correo, proyecto;
                cout << "Correo: ";
                cin >> correo;
                cout << "Proyecto: ";
                cin >> proyecto;

                sistema.asignarEmpleado(correo,proyecto);
                break;
            }

            case 4:{
                string proyecto;
                cout << "Proyecto: ";
                cin >> proyecto;

                sistema.listarEmpleadosProyecto(proyecto);
                break;
            }

            case 5:{
                string correo;
                cout << "Correo: ";
                cin >> correo;

                sistema.listarProyectosEmpleado(correo);
                break;
            }

            case 6:{
                string correo;
                cout << "Correo: ";
                cin >> correo;

                int pos=-1;

                for(int i = 0; i < 2; i++){
                if(empleados[i].Getcorreo() == correo){
                pos = i;
                break;
                  }
                 }
                if(pos==-1){
                    cout<<"Empleado no encontrado"<<endl;
                }else{
                    int op2;

                    cout << "1.Nombre 2.Direccion 3.Telefono 4.Salario\n";
                    cin >> op2;

                    if(op2==1){
                        string n; cin>>n;
                        empleados[pos].Setnombre(n);
                    }
                    else if(op2==2){
                        string d; cin>>d;
                        empleados[pos].Setdireccion(d);
                    }
                    else if(op2==3){
                        string t; cin>>t;
                        empleados[pos].Settelefono(t);
                    }
                    else if(op2==4){
                        double s; cin>>s;
                        empleados[pos].Setsalario(s);
                    }
                }
                break;
            }

            case 7:
                cout<<"Saliendo..."<<endl;
                break;

            default:
                cout << "Opcion invalida" << endl;
        }

    }while(opcion!=7);
}

int main(){
    menu();
    return 0;
}
