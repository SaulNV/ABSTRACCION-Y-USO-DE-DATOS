#ifndef LISTAESTATICAENT_H
#define LISTAESTATICAENT_H

#include "Entidad.h"

// INTERFAZ 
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

// CLASE ABSTRACTA 
class ListaAbstractaEnt : public IListaEntidad {
protected:
    Entidad arreglo[100];  
    int n;
    int limiteUsuario;

public:
    ListaAbstractaEnt();
    void setMaximo(int m) override;
    void agregar(Entidad elemento) override;
    void eliminarEnPosicion(int pos) override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};


class ListaConcretaEnt : public ListaAbstractaEnt {
    
};

#endif
