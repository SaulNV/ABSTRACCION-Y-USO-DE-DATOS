#ifndef ABSTRACTA_H
#define ABSTRACTA_H

#include "interfaz.h"
#include <iostream>
using namespace std;

struct NodoP {
    Persona dato;
    NodoP*  siguiente;
    NodoP(Persona p) {
        dato = p;
        siguiente = nullptr;
    }
};

class ColaAbstracta : public InterfazCola {
protected:
    NodoP* frente;
    NodoP* fin;
    int contador;
    int capacidad;

public:
    ColaAbstracta(int n);
    ~ColaAbstracta();

    void agregar(Persona p) override;
    Persona eliminar() override;
    bool estaVacia() override;
    bool estaLlena() override;
    void mostrar() override;
    int tamano() override;
};

#endif