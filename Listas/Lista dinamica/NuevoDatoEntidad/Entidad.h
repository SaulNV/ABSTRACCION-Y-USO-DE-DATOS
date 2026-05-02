#ifndef ENTIDAD_H
#define ENTIDAD_H

#include <iostream>
#include <cstring>

using namespace std;

class Entidad {
private:
    char nombre[30];
    int edad;

public:
    Entidad() {
        strcpy(nombre, "Desconocido");
        edad = 0;
    }

    Entidad(const char n[], int e) {
        strcpy(nombre, n);
        edad = e;
    }
    
    int getEdad() { return edad; }
    
    void mostrar() {
        cout << "Nombre: " << nombre << "\t| Edad: " << edad << "\n";
    }
};

#endif