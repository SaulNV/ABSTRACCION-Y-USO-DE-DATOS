#include "abstracta.h"
#include <iostream>
using namespace std;

ColaAbstracta::ColaAbstracta(int n) {
    capacidad = n;
    cout << "Cola STL creada con capacidad: " << capacidad << endl;
}

ColaAbstracta::~ColaAbstracta() {}

void ColaAbstracta::agregar(int elemento) {
    if (!estaLlena()) {
        colaDatos.push(elemento);
        cout << "Elemento " << elemento << " agregado." << endl;
    } else {
        cout << "Error: La cola esta llena." << endl;
    }
}

int ColaAbstracta::eliminar() {
    if (!estaVacia()) {
        int aux = colaDatos.front();
        colaDatos.pop();
        cout << "Elemento " << aux << " eliminado (FIFO)." << endl;
        return aux;
    } else {
        cout << "Error: La cola esta vacia." << endl;
        return -1;
    }
}

bool ColaAbstracta::estaVacia() {
    return colaDatos.empty();
}

bool ColaAbstracta::estaLlena() {
    return (int)colaDatos.size() >= capacidad;
}

void ColaAbstracta::mostrar() {
    if (estaVacia()) {
        cout << "Cola vacia." << endl;
        return;
    }
    queue<int> copia = colaDatos;
    int i = 0;
    cout << "\nEstado actual de la cola (frente ... fin):" << endl;
    while (!copia.empty()) {
        cout << "Posicion " << i << " ..... " << copia.front() << endl;
        copia.pop();
        i++;
    }
    cout << "Total: " << colaDatos.size() << "/" << capacidad << endl;
}

int ColaAbstracta::tamano() {
    return (int)colaDatos.size();
}