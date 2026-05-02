#include "ListaDinamica.h"
#include <iostream>

using namespace std;

ListaAbstractaDin::ListaAbstractaDin() {
    cabeza = nullptr;
    n = 0;
    limiteUsuario = 100;
}

ListaAbstractaDin::~ListaAbstractaDin() {
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        Nodo* siguienteNodo = actual->siguiente;
        delete actual;
        actual = siguienteNodo;
    }
}

void ListaAbstractaDin::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void ListaAbstractaDin::agregar(int elemento) {
    if (!estaLlena()) {
        Nodo* nuevoNodo = new Nodo();
        nuevoNodo->dato = elemento;
        nuevoNodo->siguiente = nullptr;

        if (cabeza == nullptr) {
            cabeza = nuevoNodo;
        } else {
            Nodo* actual = cabeza;
            while (actual->siguiente != nullptr) {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevoNodo;
        }
        n++;
        cout << "Numero " << elemento << " agregado con exito.\n";
    } else {
        cout << "Error: La lista llego a su limite configurado.\n";
    }
}

void ListaAbstractaDin::eliminarEnPosicion(int pos) {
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

void ListaAbstractaDin::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia.\n";
        return;
    }
    
    cout << "\nElementos en la lista dinamica:\n";
    Nodo* actual = cabeza;
    int pos = 0;
    
    while (actual != nullptr) {
        cout << "Posicion [" << pos << "]: " << actual->dato << "\n";
        actual = actual->siguiente;
        pos++;
    }
}

bool ListaAbstractaDin::estaVacia() {
    return cabeza == nullptr;
}

bool ListaAbstractaDin::estaLlena() {
    return n == limiteUsuario;
}

int ListaAbstractaDin::getTamanoActual() {
    return n;
}