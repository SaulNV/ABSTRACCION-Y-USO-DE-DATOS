#ifndef PERSONA_H
#define PERSONA_H

#include <iostream>
#include <cstring>
using namespace std;

class Persona {
public:
    char nombre[30];
    char ap[30];
    char am[30];
    char genero;
    int  edad;

    Persona() {
        strcpy(nombre, "");
        strcpy(ap, "");
        strcpy(am, "");
        genero = ' ';
        edad   = 0;
    }

    Persona(const char n[], const char p[], const char m[], char g, int e) {
        strcpy(nombre, n);
        strcpy(ap, p);
        strcpy(am, m);
        genero = g;
        edad   = e;
    }

    void mostrar() const {
        cout << nombre << " " << ap << " " << am
             << " Genero: " << genero
             << " Edad: "   << edad << endl;
    }
};

#endif