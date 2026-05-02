#ifndef PILASTLENT_H
#define PILASTLENT_H

#include "Entidad.h"
#include <stack>

class IPilaEntidad {
public:
    virtual void setMaximo(int m) = 0;
    virtual void apilar(Entidad elemento) = 0;
    virtual void desapilar() = 0;
    virtual void mostrarPila() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual int getTamanoActual() = 0;
    virtual ~IPilaEntidad() {}
};

class PilaAbstractaSTLEnt : public IPilaEntidad {
protected:
    std::stack<Entidad> pilaSTL;
    int limiteUsuario;

public:
    PilaAbstractaSTLEnt();
    
    void setMaximo(int m) override;
    void apilar(Entidad elemento) override;
    void desapilar() override;
    void mostrarPila() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class PilaConcretaSTLEnt : public PilaAbstractaSTLEnt {
};

#endif