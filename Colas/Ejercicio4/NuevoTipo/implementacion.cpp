#include "abstracta.h"
#include <iostream>
using namespace std;

ColaAbstracta::ColaAbstracta(int n) {
    capacidad = n;
    arreglo = new Persona[capacidad];
    frente = 0;
    fin = -1;
    contador = 0;
    cout << "Cola estatica creada con capacidad: " << capacidad << endl;
}

ColaAbstracta::~ColaAbstracta() {
    delete[] arreglo;
}

void ColaAbstracta::agregar(Persona p) {
    if (!estaLlena()) {
        fin = (fin + 1) % capacidad;
        arreglo[fin] = p;
        contador++;
        cout << p.nombre << " agregado a la cola." << endl;
    } else {
        cout << "Error: La cola esta llena." << endl;
    }
}

Persona ColaAbstracta::eliminar() {
    if (!estaVacia()) {
        Persona aux = arreglo[frente];
        frente = (frente + 1) % capacidad;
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
    cout << "\nEstado actual de la cola (frente ... fin):" << endl;
    for (int i = 0; i < contador; i++) {
        int idx = (frente + i) % capacidad;
        cout << "Posicion " << i << " : ";
        arreglo[idx].mostrar();
    }
}

int ColaAbstracta::tamano() {
    return contador;
}