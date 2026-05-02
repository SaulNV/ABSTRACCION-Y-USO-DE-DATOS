#ifndef PILAESTATICA_H
#define PILAESTATICA_H

#include "InterfazPila.h"

class PilaAbstracta : public IPila {
protected:
    int arreglo[100];
    int tope;
    int limiteUsuario;

public:
    PilaAbstracta();
    void setMaximo(int m) override;
    void apilar(int elemento) override;
    void desapilar() override;
    void mostrarPila() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class PilaConcreta : public PilaAbstracta {
};

#endif