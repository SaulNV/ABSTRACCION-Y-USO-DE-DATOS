#include "PilaEstatica.h"
#include <iostream>

using namespace std;

PilaAbstracta::PilaAbstracta() {
    tope = 0;
    limiteUsuario = 100;
}

void PilaAbstracta::setMaximo(int m) {
    if (m > 0 && m <= 100) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void PilaAbstracta::apilar(int elemento) {
    if (!estaLlena()) {
        arreglo[tope] = elemento;
        tope++;
        cout << "Numero " << elemento << " apilado en la cima.\n";
    } else {
        cout << "Error: La pila esta llena.\n";
    }
}

void PilaAbstracta::desapilar() {
    if (!estaVacia()) {
        tope--;
        cout << "Elemento de la cima desapilado.\n";
    } else {
        cout << "Error: La pila esta vacia\n";
    }
}

void PilaAbstracta::mostrarPila() {
    if (estaVacia()) {
        cout << "La pila esta vacia.\n";
        return;
    }
    
    cout << "\nCIMA DE LA PILA \n";
    for (int i = tope - 1; i >= 0; i--) {
        cout << " [" << arreglo[i] << "]\n";
    }
    cout << "-BASE DE LA PILA:\n";
}

bool PilaAbstracta::estaVacia() {
    return tope == 0;
}

bool PilaAbstracta::estaLlena() {
    return tope == limiteUsuario;
}

int PilaAbstracta::getTamanoActual() {
    return tope;
}