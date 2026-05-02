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

void ColaAbstracta::agregar(int elemento) {
    if (!estaLlena()) {
        Nodo* nuevo = new Nodo(elemento);
        if (fin == nullptr) {
            frente = nuevo;
            fin = nuevo;
        } else {
            fin->siguiente = nuevo;
            fin = nuevo;
        }
        contador++;
        cout << "Elemento " << elemento << " agregado." << endl;
    } else {
        cout << "Error: La cola esta llena." << endl;
    }
}

int ColaAbstracta::eliminar() {
    if (!estaVacia()) {
        Nodo* aBorrar = frente;
        int   aux = frente->dato;
        frente = frente->siguiente;
        if (frente == nullptr)
            fin = nullptr;
        delete aBorrar;
        contador--;
        cout << "Elemento " << aux << " eliminado (FIFO)." << endl;
        return aux;
    } else {
        cout << "Error: La cola esta vacia." << endl;
        return -1;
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
    Nodo* actual = frente;
    int   i      = 0;
    cout << "\nEstado actual de la cola:" << endl;
    while (actual != nullptr) {
        cout << "Posicion " << i << ": " << actual->dato << endl;
        actual = actual->siguiente;
        i++;
    }
    cout << "Total: " << contador << "/" << capacidad << endl;
}

int ColaAbstracta::tamano() {
    return contador;
}