#ifndef LISTAESTATICA_H
#define LISTAESTATICA_H

#include "InterfazLista.h"

// CLASE ABSTRACTA
class ListaAbstracta : public ILista {
protected:
    int arreglo[100];  
    int n;
    int limiteUsuario;

public:
    ListaAbstracta();
    void setMaximo(int m) override;
    void agregar(int elemento) override;
    void eliminarEnPosicion(int pos) override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

// CLASE CONCRETA
class ListaConcreta : public ListaAbstracta {
    
};

#endif