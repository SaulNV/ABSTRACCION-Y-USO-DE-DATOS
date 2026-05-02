#include "PilaDinamica.h"
#include <iostream>

using namespace std;

PilaAbstractaDin::PilaAbstractaDin() {
    cima = nullptr;
    n = 0;
    limiteUsuario = 100;
}

PilaAbstractaDin::~PilaAbstractaDin() {
    NodoPila* actual = cima;
    while (actual != nullptr) {
        NodoPila* siguienteNodo = actual->siguiente;
        delete actual;
        actual = siguienteNodo;
    }
}

void PilaAbstractaDin::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void PilaAbstractaDin::apilar(int elemento) {
    if (!estaLlena()) {
        NodoPila* nuevoNodo = new NodoPila();
        nuevoNodo->dato = elemento;
        nuevoNodo->siguiente = cima;
        cima = nuevoNodo;
        n++;
        cout << "Numero " << elemento << " apilado en la cima.\n";
    } else {
        cout << "Error: La pila llego a su limite\n";
    }
}

void PilaAbstractaDin::desapilar() {
    if (!estaVacia()) {
        NodoPila* aBorrar = cima;
        cima = cima->siguiente;
        delete aBorrar;
        n--;
        cout << "Elemento de la cima desapilado.\n";
    } else {
        cout << "Error: La pila esta vacia.\n";
    }
}

void PilaAbstractaDin::mostrarPila() {
    if (estaVacia()) {
        cout << "La pila esta vacia.\n";
        return;
    }
    
    cout << "\nCIMA DE LA PILA\n";
    NodoPila* actual = cima;
    while (actual != nullptr) {
        cout << " [" << actual->dato << "]\n";
        actual = actual->siguiente;
    }
    cout << "BASE DE LA PILA\n";
}

bool PilaAbstractaDin::estaVacia() {
    return cima == nullptr;
}

bool PilaAbstractaDin::estaLlena() {
    return n == limiteUsuario;
}

int PilaAbstractaDin::getTamanoActual() {
    return n;
}