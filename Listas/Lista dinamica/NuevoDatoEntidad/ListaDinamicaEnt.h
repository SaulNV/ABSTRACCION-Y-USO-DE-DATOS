#ifndef LISTADINAMICAENT_H
#define LISTADINAMICAENT_H

#include "Entidad.h"

class IListaEntidad {
public:
    virtual void setMaximo(int m) = 0;
    virtual void agregar(Entidad elemento) = 0;
    virtual void eliminarEnPosicion(int pos) = 0;
    virtual void mostrarTodo() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual int getTamanoActual() = 0;
    virtual ~IListaEntidad() {}
};

struct NodoEntidad {
    Entidad dato;
    NodoEntidad* siguiente;
};

class ListaAbstractaDinEnt : public IListaEntidad {
protected:
    NodoEntidad* cabeza;
    int n;
    int limiteUsuario;

public:
    ListaAbstractaDinEnt();
    ~ListaAbstractaDinEnt();

    void setMaximo(int m) override;
    void agregar(Entidad elemento) override;
    void eliminarEnPosicion(int pos) override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class ListaConcretaDinEnt : public ListaAbstractaDinEnt {
};

#endif