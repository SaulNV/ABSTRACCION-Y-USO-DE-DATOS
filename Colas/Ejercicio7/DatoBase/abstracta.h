#ifndef ABSTRACTA_H
#define ABSTRACTA_H

#include "interfaz.h"
#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
    Nodo(int d) {
        dato = d;
        siguiente = nullptr;
    }
};

class ColaAbstracta : public InterfazCola {
protected:
    Nodo* frente;
    Nodo* fin;
    int contador;
    int capacidad;

public:
    ColaAbstracta(int n);
    ~ColaAbstracta();

    void agregar(int elemento) override;
    int  eliminar() override;
    bool estaVacia() override;
    bool estaLlena() override;
    void mostrar() override;
    int  tamano() override;
};

#endif