#include "abstracta.h"
#include <iostream>
using namespace std;

ColaAbstracta::ColaAbstracta(int n) {
    capacidad = n;
    arreglo   = new int[capacidad];
    frente    = 0;
    fin       = -1;
    contador  = 0;
    cout << "Cola estatica creada con capacidad: " << capacidad << endl;
}

ColaAbstracta::~ColaAbstracta() {
    delete[] arreglo;
}

void ColaAbstracta::agregar(int elemento) {
    if (!estaLlena()) {
        fin          = (fin + 1) % capacidad;
        arreglo[fin] = elemento;
        contador++;
        cout << "Elemento " << elemento << " agregado." << endl;
    } else {
        cout << "Error: La cola esta llena." << endl;
    }
}

int ColaAbstracta::eliminar() {
    if (!estaVacia()) {
        int aux = arreglo[frente];
        frente  = (frente + 1) % capacidad;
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
    cout << "\nEstado actual de la cola:" << endl;
    for (int i = 0; i < contador; i++) {
        int idx = (frente + i) % capacidad;
        cout << "Posicion " << i << " : " << arreglo[idx] << endl;
    }
}

int ColaAbstracta::tamano() {
    return contador;
}