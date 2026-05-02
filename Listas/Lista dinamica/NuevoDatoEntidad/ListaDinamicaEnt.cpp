#include "ListaDinamicaEnt.h"
#include <iostream>

using namespace std;

ListaAbstractaDinEnt::ListaAbstractaDinEnt() {
    cabeza = nullptr;
    n = 0;
    limiteUsuario = 100;
}

ListaAbstractaDinEnt::~ListaAbstractaDinEnt() {
    NodoEntidad* actual = cabeza;
    while (actual != nullptr) {
        NodoEntidad* siguienteNodo = actual->siguiente;
        delete actual;
        actual = siguienteNodo;
    }
}

void ListaAbstractaDinEnt::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void ListaAbstractaDinEnt::agregar(Entidad elemento) {
    if (!estaLlena()) {
        NodoEntidad* nuevoNodo = new NodoEntidad();
        nuevoNodo->dato = elemento;
        nuevoNodo->siguiente = nullptr;

        if (cabeza == nullptr) {
            cabeza = nuevoNodo;
        } else {
            NodoEntidad* actual = cabeza;
            while (actual->siguiente != nullptr) {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevoNodo;
        }
        n++;
        cout << "Entidad agregada con exito.\n";
    } else {
        cout << "Error: La lista llego a su limite configurado.\n";
    }
}

void ListaAbstractaDinEnt::eliminarEnPosicion(int pos) {
    if (pos >= 0 && pos < n) {
        if (pos == 0) {
            auto aBorrar = cabeza;
            cabeza = cabeza->siguiente;
            delete aBorrar;
        } else {
            auto actual = cabeza;
            for (int i = 0; i < pos - 1; i++) {
                actual = actual->siguiente;
            }
            auto aBorrar = actual->siguiente;
            actual->siguiente = aBorrar->siguiente;
            delete aBorrar;
        }
        n--;
        cout << "Elemento en posicion " << pos << " eliminado.\n";
    } else {
        cout << "Error: Posicion invalida.\n";
    }
}

void ListaAbstractaDinEnt::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia.\n";
        return;
    }
    
    cout << "\nElementos en la lista dinamica:\n";
    NodoEntidad* actual = cabeza;
    int pos = 0;
    
    while (actual != nullptr) {
        cout << "Posicion [" << pos << "] -> ";
        actual->dato.mostrar();
        actual = actual->siguiente;
        pos++;
    }
}

bool ListaAbstractaDinEnt::estaVacia() {
    return cabeza == nullptr;
}

bool ListaAbstractaDinEnt::estaLlena() {
    return n == limiteUsuario;
}

int ListaAbstractaDinEnt::getTamanoActual() {
    return n;
}