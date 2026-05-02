#ifndef INTERFAZ_H
#define INTERFAZ_H

class InterfazCola {
public:
    virtual void agregar(int elemento) = 0;
    virtual int  eliminar() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual void mostrar() = 0;
    virtual int  tamano() = 0;
    virtual ~InterfazCola() {}
};

#endif