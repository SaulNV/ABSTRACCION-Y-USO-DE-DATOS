#include "abstracta.h"
#include <iostream>
using namespace std;

ColaAbstracta::ColaAbstracta(int n) {
    capacidad = n;
    cout << "Cola STL creada con capacidad: " << capacidad << endl;
}

ColaAbstracta::~ColaAbstracta() {}

void ColaAbstracta::agregar(Persona p) {
    if (!estaLlena()) {
        colaDatos.push(p);
        cout << p.nombre << " agregado a la cola." << endl;
    } else {
        cout << "Error: La cola esta llena." << endl;
    }
}

Persona ColaAbstracta::eliminar() {
    if (!estaVacia()) {
        Persona aux = colaDatos.front();
        colaDatos.pop();
        cout << "Eliminado (FIFO): ";
        aux.mostrar();
        return aux;
    } else {
        cout << "Error: La cola esta vacia." << endl;
        return Persona();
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
    queue<Persona> copia = colaDatos;
    int i = 0;
    cout << "\nEstado actual de la cola (frente ... fin):" << endl;
    while (!copia.empty()) {
        cout << "Posicion " << i << " : ";
        copia.front().mostrar();
        copia.pop();
        i++;
    }
    cout << "Total: " << (int)colaDatos.size() << "/" << capacidad << endl;
}

int ColaAbstracta::tamano() {
    return (int)colaDatos.size();
}