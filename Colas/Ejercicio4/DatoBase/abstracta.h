#ifndef ABSTRACTA_H
#define ABSTRACTA_H

#include "interfaz.h"
#include <iostream>
using namespace std;

class ColaAbstracta : public InterfazCola {
protected:
    int* arreglo;
    int frente;
    int fin;
    int contador;
    int capacidad;

public:
    ColaAbstracta(int n);
    ~ColaAbstracta();

    void agregar(int elemento) override;
    int  eliminar()override;
    bool estaVacia()override;
    bool estaLlena()override;
    void mostrar()override;
    int  tamano()override;
};

#endif