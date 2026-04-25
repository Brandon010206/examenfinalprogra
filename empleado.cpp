#include "Empleado.h"
#include <iostream>

using namespace std;

Empleado::Empleado(string carnet,string nombre,int edad,string categoria,
                   double salario,string direccion,string telefono,string correo){

    this->carnet = carnet;
    this->nombre = nombre;

    if(edad < 18){
        cout << "Error: menor de edad" << endl;
        this->edad = 18;
    }else{
        this->edad = edad;
    }
    
    if(salario < 250000 || salario > 500000){
        this->salario = 250000;
    }else{
        this->salario = salario;
    }

    if(categoria == "Administrador" || categoria == "Operario" || categoria == "Peon"){
        this->categoria = categoria;
    }else{
        this->categoria = "Operario";
    }
    
    if(direccion == ""){
        this->direccion = "San Jose";
    }else{
        this->direccion = direccion;
    }

    this->telefono = telefono;
    this->correo = correo;
}

string Empleado::Getcorreo() const{
    return correo;
}

string Empleado::Getnombre() const{
    return nombre;
}

int Empleado::Getedad() const{
    return edad;
}

string Empleado::Getcategoria() const{
    return categoria;
}

double Empleado::Getsalario() const{
    return salario;
}

string Empleado::Getdireccion() const{
    return direccion;
}

string Empleado::Gettelefono() const{
    return telefono;
}

void Empleado::Setnombre(string nombre){
    this->nombre = nombre;
}

void Empleado::Setdireccion(string direccion){
    if(direccion == ""){
        this->direccion = "San Jose";
    }else{
        this->direccion = direccion;
    }
}

void Empleado::Settelefono(string telefono){
    this->telefono = telefono;
}

void Empleado::Setsalario(double salario){
    if(salario < 250000 || salario > 500000){
        cout << "Salario invalido" << endl;
    }else{
        this->salario = salario;
    }
}


void Empleado::mostrarinformacion(){
    cout << "\nNombre: " << nombre
         << "\nCarnet: " << carnet
         << "\nEdad: " << edad
         << "\nCategoria: " << categoria
         << "\nSalario: " << salario
         << "\nDireccion: " << direccion
         << "\nTelefono: " << telefono
         << "\nCorreo: " << correo << endl;
}
