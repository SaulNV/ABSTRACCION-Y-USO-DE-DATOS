#include "ListaSTLEnt.h"
#include <iostream>

using namespace std;

ListaAbstractaSTLEnt::ListaAbstractaSTLEnt() {
    limiteUsuario = 100;
}

void ListaAbstractaSTLEnt::setMaximo(int m) {
    if (m > 0) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void ListaAbstractaSTLEnt::agregar(Entidad elemento) {
    if (!estaLlena()) {
        listaSTL.push_back(elemento);
        cout << "Entidad agregada con exito.\n";
    } else {
        cout << "Error: La lista llego a su limite configurado.\n";
    }
}

void ListaAbstractaSTLEnt::eliminarEnPosicion(int pos) {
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

void ListaAbstractaSTLEnt::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia.\n";
        return;
    }
    
    cout << "\nElementos en la lista (STL):\n";
    int pos = 0;
    for (Entidad e : listaSTL) {
        cout << "Posicion [" << pos << "] -> ";
        e.mostrar();
        pos++;
    }
}

bool ListaAbstractaSTLEnt::estaVacia() {
    return listaSTL.empty();
}

bool ListaAbstractaSTLEnt::estaLlena() {
    return listaSTL.size() == limiteUsuario;
}

int ListaAbstractaSTLEnt::getTamanoActual() {
    return listaSTL.size();
}