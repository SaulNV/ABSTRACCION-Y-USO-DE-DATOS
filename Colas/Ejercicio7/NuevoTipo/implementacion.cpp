#include "abstracta.h"
#include <iostream>
using namespace std;

ColaAbstracta::ColaAbstracta(int n) {
    capacidad = n;
    frente = nullptr;
    fin = nullptr;
    contador = 0;
    cout << "Cola dinamica creada con capacidad: " << capacidad << endl;
}

ColaAbstracta::~ColaAbstracta() {
    while (!estaVacia())
        eliminar();
}

void ColaAbstracta::agregar(Persona p) {
    if (!estaLlena()) {
        NodoP* nuevo = new NodoP(p);
        if (fin == nullptr) {
            frente = nuevo;
            fin = nuevo;
        } else {
            fin->siguiente = nuevo;
            fin = nuevo;
        }
        contador++;
        cout << p.nombre << " agregado a la cola." << endl;
    } else {
        cout << "Error: La cola esta llena." << endl;
    }
}

Persona ColaAbstracta::eliminar() {
    if (!estaVacia()) {
        NodoP*  aBorrar = frente;
        Persona aux = frente->dato;
        frente = frente->siguiente;
        if (frente == nullptr)
            fin = nullptr;
        delete aBorrar;
        contador--;
        cout << "Eliminado (FIFO): ";
        aux.mostrar();
        return aux;
    } else {
        cout << "Error: La cola esta vacia." << endl;
        return Persona();
    }
}

bool ColaAbstracta::estaVacia() {
    return contador == 0;
}

bool ColaAbstracta::estaLlena() {
    return contador == capacidad;
}

void ColaAbstracta::mostrar() {
    if (estaVacia()) {
        cout << "Cola vacia." << endl;
        return;
    }
    NodoP* actual = frente;
    int    i      = 0;
    cout << "\nEstado actual de la cola:" << endl;
    while (actual != nullptr) {
        cout << "Posicion " << i << " : ";
        actual->dato.mostrar();
        actual = actual->siguiente;
        i++;
    }
}

int ColaAbstracta::tamano() {
    return contador;
}