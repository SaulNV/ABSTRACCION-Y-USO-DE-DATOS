#include "PilaSTL.h"
#include <iostream>

using namespace std;

PilaAbstractaSTL::PilaAbstractaSTL() {
    limiteUsuario = 100;
}

void PilaAbstractaSTL::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void PilaAbstractaSTL::apilar(int elemento) {
    if (!estaLlena()) {
        pilaSTL.push(elemento);
        cout << "Numero " << elemento << " apilado en la cima.\n";
    } else {
        cout << "Error: La pila llego a su limite configurado.\n";
    }
}

void PilaAbstractaSTL::desapilar() {
    if (!estaVacia()) {
        pilaSTL.pop();
        cout << "Elemento de la cima desapilado.\n";
    } else {
        cout << "Error: La pila esta vacia.\n";
    }
}

void PilaAbstractaSTL::mostrarPila() {
    if (estaVacia()) {
        cout << "La pila esta vacia.\n";
        return;
    }
    
    cout << "\n--- CIMA DE LA PILA ---\n";
    stack<int> copia = pilaSTL;
    while (!copia.empty()) {
        cout << " [" << copia.top() << "]\n";
        copia.pop();
    }
    cout << "--- BASE DE LA PILA ---\n";
}

bool PilaAbstractaSTL::estaVacia() {
    return pilaSTL.empty();
}

bool PilaAbstractaSTL::estaLlena() {
    return pilaSTL.size() == limiteUsuario;
}

int PilaAbstractaSTL::getTamanoActual() {
    return pilaSTL.size();
}