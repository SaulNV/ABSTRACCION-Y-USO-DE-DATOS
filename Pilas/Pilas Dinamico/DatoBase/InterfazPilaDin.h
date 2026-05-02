#ifndef INTERFAZPILADIN_H
#define INTERFAZPILADIN_H

class IPila {
public:
    virtual void setMaximo(int m) = 0;
    virtual void apilar(int elemento) = 0;
    virtual void desapilar() = 0;
    virtual void mostrarPila() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual int getTamanoActual() = 0;
    virtual ~IPila() {}
};

#endif