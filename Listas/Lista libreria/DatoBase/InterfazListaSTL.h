#ifndef INTERFAZLISTASTL_H
#define INTERFAZLISTASTL_H

class ILista {
public:
    virtual void setMaximo(int m) = 0;
    virtual void agregar(int elemento) = 0;
    virtual void eliminarEnPosicion(int pos) = 0;
    virtual void mostrarTodo() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual int getTamanoActual() = 0;
    virtual ~ILista() {}
};

#endif