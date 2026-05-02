#include "PilaEstaticaEnt.h"
#include <iostream>

using namespace std;

PilaAbstractaEnt::PilaAbstractaEnt() {
    tope = 0;
    limiteUsuario = 100;
}

void PilaAbstractaEnt::setMaximo(int m) {
    if (m > 0 && m <= 100) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void PilaAbstractaEnt::apilar(Entidad elemento) {
    if (!estaLlena()) {
        arreglo[tope] = elemento;
        tope++;
        cout << "Entidad apilada en la cima.\n";
    } else {
        cout << "Error: La pila esta llena\n";
    }
}

void PilaAbstractaEnt::desapilar() {
    if (!estaVacia()) {
        tope--;
        cout << "Entidad de la cima desapilada.\n";
    } else {
        cout << "Error: La pila esta vacia.\n";
    }
}

void PilaAbstractaEnt::mostrarPila() {
    if (estaVacia()) {
        cout << "La pila esta vacia.\n";
        return;
    }
    
    cout << "\nCIMA DE LA PILA\n";
    for (int i = tope - 1; i >= 0; i--) {
        cout << " ";
        arreglo[i].mostrar();
    }
    cout << "BASE DE LA PILA \n";
}

bool PilaAbstractaEnt::estaVacia() {
    return tope == 0;
}

bool PilaAbstractaEnt::estaLlena() {
    return tope == limiteUsuario;
}

int PilaAbstractaEnt::getTamanoActual() {
    return tope;
}