#ifndef LISTASTL_H
#define LISTASTL_H

#include "InterfazListaSTL.h"
#include <list>

class ListaAbstractaSTL : public ILista {
protected:
    std::list<int> listaSTL;
    int limiteUsuario;

public:
    ListaAbstractaSTL();
    
    void setMaximo(int m) override;
    void agregar(int elemento) override;
    void eliminarEnPosicion(int pos) override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class ListaConcretaSTL : public ListaAbstractaSTL {
};

#endif