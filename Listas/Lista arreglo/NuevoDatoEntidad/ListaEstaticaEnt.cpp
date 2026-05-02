#include "ListaEstaticaEnt.h"
#include <iostream>

using namespace std;

ListaAbstractaEnt::ListaAbstractaEnt() {
    n = 0;
    limiteUsuario = 100;
}

void ListaAbstractaEnt::setMaximo(int m) {
    if (m > 0 && m <= 100) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void ListaAbstractaEnt::agregar(Entidad elemento) {
    if (!estaLlena()) {
        arreglo[n] = elemento;
        n++;
        cout << "Entidad agregada con exito." << endl;
    } else {
        cout << "Error: La lista esta llena." << endl;
    }
}

void ListaAbstractaEnt::eliminarEnPosicion(int pos) {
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

void ListaAbstractaEnt::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia." << endl;
        return;
    }
    cout << "\nElementos en la lista:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Posicion [" << i << "] -> ";
        arreglo[i].mostrar(); // Usa la funcion de Entidad.h
    }
}

bool ListaAbstractaEnt::estaVacia() {
    return n == 0;
}

bool ListaAbstractaEnt::estaLlena() {
    return n == limiteUsuario;
}

int ListaAbstractaEnt::getTamanoActual() {
    return n;
}