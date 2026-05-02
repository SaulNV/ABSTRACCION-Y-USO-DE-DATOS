#ifndef PILADINAMICA_H
#define PILADINAMICA_H

#include "InterfazPilaDin.h"

struct NodoPila {
    int dato;
    NodoPila* siguiente;
};

class PilaAbstractaDin : public IPila {
protected:
    NodoPila* cima;
    int n;
    int limiteUsuario;

public:
    PilaAbstractaDin();
    ~PilaAbstractaDin();

    void setMaximo(int m) override;
    void apilar(int elemento) override;
    void desapilar() override;
    void mostrarPila() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class PilaConcretaDin : public PilaAbstractaDin {
};

#endif