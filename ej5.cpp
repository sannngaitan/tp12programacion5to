#include<iostream>
using namespace std;

class Persona{
protected:
    char nombre[40];
    int edad;
public:
    void cargar();
    void imprimir();
};

void Persona::cargar(){
    cout<<"Nombre: ";
    cin>>nombre;
    cout<<"Edad: ";
    cin>>edad;
}

void Persona::imprimir(){
    cout<<"Nombre: "<<nombre<<" - Edad: "<<edad<<endl;
}

class Empleado:public Persona{
    float sueldo;
public:
    void cargarSueldo();
    void imprimirSueldo();
};

void Empleado::cargarSueldo(){
    cout<<"Sueldo: ";
    cin>>sueldo;
}

void Empleado::imprimirSueldo(){
    cout<<"Sueldo: "<<sueldo<<endl;
}

int main(){
    Persona p;
    cout<<"Datos de una persona:"<<endl;
    p.cargar();
    p.imprimir();

    Empleado e;
    cout<<endl<<"Datos de un empleado:"<<endl;
    e.cargar();
    e.cargarSueldo();
    e.imprimir();
    e.imprimirSueldo();
    return 0;
}

