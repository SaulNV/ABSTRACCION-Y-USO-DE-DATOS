#include "PilaSTLEnt.h"
#include <iostream>

using namespace std;

PilaAbstractaSTLEnt::PilaAbstractaSTLEnt() {
    limiteUsuario = 100;
}

void PilaAbstractaSTLEnt::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void PilaAbstractaSTLEnt::apilar(Entidad elemento) {
    if (!estaLlena()) {
        pilaSTL.push(elemento);
        cout << "Entidad apilada en la cima.\n";
    } else {
        cout << "Error: La pila llego a su limite.\n";
    }
}

void PilaAbstractaSTLEnt::desapilar() {
    if (!estaVacia()) {
        pilaSTL.pop();
        cout << "Entidad de la cima desapilada.\n";
    } else {
        cout << "Error: La pila esta vacia.\n";
    }
}

void PilaAbstractaSTLEnt::mostrarPila() {
    if (estaVacia()) {
        cout << "La pila esta vacia.\n";
        return;
    }
    
    cout << "\nCIMA DE LA PILA\n";
    stack<Entidad> copia = pilaSTL;
    while (!copia.empty()) {
        cout << " ";
        Entidad e = copia.top();
        e.mostrar();
        copia.pop();
    }
    cout << "BASE DE LA PILA";
}

bool PilaAbstractaSTLEnt::estaVacia() {
    return pilaSTL.empty();
}

bool PilaAbstractaSTLEnt::estaLlena() {
    return pilaSTL.size() == limiteUsuario;
}

int PilaAbstractaSTLEnt::getTamanoActual() {
    return pilaSTL.size();
}