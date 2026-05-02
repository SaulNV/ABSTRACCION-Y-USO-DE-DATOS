#ifndef INTERFAZLISTADIN_H
#define INTERFAZLISTADIN_H

class ILista {
public:
    virtual void setMaximo(int m) = 0;
    virtual void agregar(int elemento) = 0;
    virtual void quitarUltimo() = 0;
    virtual void mostrarTodo() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual int getTamanoActual() = 0;
    virtual ~ILista() {}
};

#endif