#ifndef ABSTRACTA_H
#define ABSTRACTA_H

#include "interfaz.h"
#include <queue>
#include <iostream>
using namespace std;

class ColaAbstracta : public InterfazCola {
protected:
    queue<int> colaDatos;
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