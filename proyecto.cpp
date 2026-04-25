#include "proyecto.h"
#include <iostream>

using namespace std;

Proyecto::Proyecto(string codigo,string nombre,string fechainicio,string fechafin){

    this->codigo = codigo;
    this->nombre = nombre;
    this->fechainicio = fechainicio;
    this->fechafin = fechafin;
}

string Proyecto::Getcodigo() const{
return codigo;
}
string Proyecto::Getnombre()const{ 
return nombre; 
}
string Proyecto::Getfechainicio()const{
return fechainicio; 
}
string Proyecto::Getfechafin()const{
return fechafin; 
}

void Proyecto::Setnombre(string nombre){
    this->nombre = nombre;
}

void Proyecto::Setfechainicio(string fechainicio){
    this->fechainicio = fechainicio;
}

void Proyecto::Setfechafin(string fechafin){
    this->fechafin = fechafin;
}

void Proyecto::mostrarinformacion(){
    cout << "\nCodigo: " << codigo
         << "\nNombre: " << nombre
         << "\nFecha inicio: " << fechainicio
         << "\nFecha fin: " << fechafin << endl;

} 
