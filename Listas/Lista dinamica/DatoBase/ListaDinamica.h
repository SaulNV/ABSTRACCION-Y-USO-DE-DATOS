#ifndef LISTADINAMICA_H
#define LISTADINAMICA_H

#include "InterfazListaDin.h"

struct Nodo {
    int dato;
    Nodo* siguiente;
};

class ListaAbstractaDin : public ILista {
protected:
    Nodo* cabeza;
    int n;
    int limiteUsuario;

public:
    ListaAbstractaDin();
    ~ListaAbstractaDin();

    void setMaximo(int m) override;
    void agregar(int elemento) override;
    void eliminarEnPosicion(int pos) override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class ListaConcretaDin : public ListaAbstractaDin {
};

#endif