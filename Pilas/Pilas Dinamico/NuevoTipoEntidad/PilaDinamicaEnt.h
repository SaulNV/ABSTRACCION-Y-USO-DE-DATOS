#ifndef PILADINAMICAENT_H
#define PILADINAMICAENT_H

#include "Entidad.h"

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

struct NodoPilaEnt {
    Entidad dato;
    NodoPilaEnt* siguiente;
};

class PilaAbstractaDinEnt : public IPilaEntidad {
protected:
    NodoPilaEnt* cima;
    int n;
    int limiteUsuario;

public:
    PilaAbstractaDinEnt();
    ~PilaAbstractaDinEnt();

    void setMaximo(int m) override;
    void apilar(Entidad elemento) override;
    void desapilar() override;
    void mostrarPila() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class PilaConcretaDinEnt : public PilaAbstractaDinEnt {
};

#endif