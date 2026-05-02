#include "PilaDinamicaEnt.h"
#include <iostream>

using namespace std;

PilaAbstractaDinEnt::PilaAbstractaDinEnt() {
    cima = nullptr;
    n = 0;
    limiteUsuario = 100;
}

PilaAbstractaDinEnt::~PilaAbstractaDinEnt() {
    NodoPilaEnt* actual = cima;
    while (actual != nullptr) {
        NodoPilaEnt* siguienteNodo = actual->siguiente;
        delete actual;
        actual = siguienteNodo;
    }
}

void PilaAbstractaDinEnt::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void PilaAbstractaDinEnt::apilar(Entidad elemento) {
    if (!estaLlena()) {
        NodoPilaEnt* nuevoNodo = new NodoPilaEnt();
        nuevoNodo->dato = elemento;
        nuevoNodo->siguiente = cima;
        cima = nuevoNodo;
        n++;
        cout << "Entidad apilada en la cima.\n";
    } else {
        cout << "Error: La pila llego a su limite\n";
    }
}

void PilaAbstractaDinEnt::desapilar() {
    if (!estaVacia()) {
        NodoPilaEnt* aBorrar = cima;
        cima = cima->siguiente;
        delete aBorrar;
        n--;
        cout << "Entidad de la cima desapilada.\n";
    } else {
        cout << "Error: La pila esta vacia.\n";
    }
}

void PilaAbstractaDinEnt::mostrarPila() {
    if (estaVacia()) {
        cout << "La pila esta vacia.\n";
        return;
    }
    
    cout << "\nCIMA DE LA PILA\n";
    NodoPilaEnt* actual = cima;
    while (actual != nullptr) {
        cout << " ";
        actual->dato.mostrar();
        actual = actual->siguiente;
    }
    cout << "BASE DE LA PILA\n";
}

bool PilaAbstractaDinEnt::estaVacia() {
    return cima == nullptr;
}

bool PilaAbstractaDinEnt::estaLlena() {
    return n == limiteUsuario;
}

int PilaAbstractaDinEnt::getTamanoActual() {
    return n;
}