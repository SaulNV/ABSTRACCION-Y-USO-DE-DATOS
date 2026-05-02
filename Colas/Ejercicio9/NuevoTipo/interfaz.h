#ifndef INTERFAZ_H
#define INTERFAZ_H

#include "Persona.h"

class InterfazCola {
public:
    virtual void agregar(Persona p) = 0;
    virtual Persona eliminar() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual void mostrar() = 0;
    virtual int tamano() = 0;
    virtual ~InterfazCola() {}
};

#endif