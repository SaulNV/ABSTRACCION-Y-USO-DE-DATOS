#include "ListaEstatica.h"
#include <iostream>

using namespace std;


ListaAbstracta::ListaAbstracta() {
    n = 0;
    limiteUsuario = 100;
}

void ListaAbstracta::setMaximo(int m) {
    if (m > 0 && m <= 100) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void ListaAbstracta::agregar(int elemento) {
    if (!estaLlena()) {
        arreglo[n] = elemento;
        n++;
        cout << "Numero " << elemento << " agregado." << endl;
    } else {
        cout << "Error: La lista esta llena." << endl;
    }
}

void ListaAbstracta::eliminarEnPosicion(int pos) {
    if (pos >= 0 && pos < n) {
        for (int i = pos; i < n - 1; i++) {
            arreglo[i] = arreglo[i + 1];
        }
        n--;
        cout << "Elemento en posicion " << pos << " eliminado.\n";
    } else {
        cout << "Error: Posicion invalida.\n";
    }
}

void ListaAbstracta::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia." << endl;
        return;
    }
    cout << "\nElementos en la lista:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Posicion [" << i << "]: " << arreglo[i] << endl;
    }
}

bool ListaAbstracta::estaVacia() {
    return n == 0;
}

bool ListaAbstracta::estaLlena() {
    return n == limiteUsuario;
}

int ListaAbstracta::getTamanoActual() {
    return n;
}

