#include "ListaSTL.h"
#include <iostream>

using namespace std;

ListaAbstractaSTL::ListaAbstractaSTL() {
    limiteUsuario = 100;
}

void ListaAbstractaSTL::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void ListaAbstractaSTL::agregar(int elemento) {
    if (!estaLlena()) {
        listaSTL.push_back(elemento);
        cout << "Numero " << elemento << " agregado con exito.\n";
    } else {
        cout << "Error: La lista llego a su limite configurado.\n";
    }
}

void ListaAbstractaSTL::eliminarEnPosicion(int pos) {
    if (pos >= 0 && pos < listaSTL.size()) {
        auto it = listaSTL.begin();
        for (int i = 0; i < pos; i++) {
            it++;
        }
        listaSTL.erase(it);
        cout << "Elemento en posicion " << pos << " eliminado.\n";
    } else {
        cout << "Error: Posicion invalida.\n";
    }
}

void ListaAbstractaSTL::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia.\n";
        return;
    }
    
    cout << "\nElementos en la lista (STL):\n";
    int pos = 0;
    for (int elemento : listaSTL) {
        cout << "Posicion [" << pos << "]: " << elemento << "\n";
        pos++;
    }
}

bool ListaAbstractaSTL::estaVacia() {
    return listaSTL.empty();
}

bool ListaAbstractaSTL::estaLlena() {
    return listaSTL.size() == limiteUsuario;
}

int ListaAbstractaSTL::getTamanoActual() {
    return listaSTL.size();
}