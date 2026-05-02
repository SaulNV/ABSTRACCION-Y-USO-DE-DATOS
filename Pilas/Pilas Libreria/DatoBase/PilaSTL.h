#ifndef PILASTL_H
#define PILASTL_H

#include "InterfazPilaSTL.h"
#include <stack>

class PilaAbstractaSTL : public IPila {
protected:
    std::stack<int> pilaSTL;
    int limiteUsuario;

public:
    PilaAbstractaSTL();
    
    void setMaximo(int m) override;
    void apilar(int elemento) override;
    void desapilar() override;
    void mostrarPila() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

class PilaConcretaSTL : public PilaAbstractaSTL {
};

#endif