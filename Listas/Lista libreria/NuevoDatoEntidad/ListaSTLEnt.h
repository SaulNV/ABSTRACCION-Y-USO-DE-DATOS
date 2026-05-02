#ifndef LISTASTLENT_H
#define LISTASTLENT_H

#include "Entidad.h"
#include <list>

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

class ListaAbstractaSTLEnt : public IListaEntidad {
protected:
    std::list<Entidad> listaSTL;
    int limiteUsuario;

public:
    ListaAbstractaSTLEnt();
    
    void setMaximo(int m) override;
    void agregar(Entidad elemento) override;
    void eliminarEnPosicion(int pos) override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class ListaConcretaSTLEnt : public ListaAbstractaSTLEnt {
};

#endif