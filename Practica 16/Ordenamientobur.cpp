#include "Ordenamientobur.h"


OrdenadorBase::OrdenadorBase() {
    n = 0;
    limiteUsuario = 100;
}

void OrdenadorBase::setMaximo(int m) {
    if (m > 0 && m <= 100) {
        limiteUsuario = m;
    } else {
        limiteUsuario = 100;
    }
}

void OrdenadorBase::agregar(Entidad p) {
    if (!estaLlena()) {
        arreglo[n] = p;
        n++;
    } else {
        cout << "El arreglo esta lleno\n";
    }
}

void OrdenadorBase::quitarUltimo() {
    if (!estaVacia()) {
        n--;
    }
}

void OrdenadorBase::mostrarTodo() {
    if (estaVacia()) {
        cout << "La lista esta vacia\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        arreglo[i].mostrar();
    }
}

bool OrdenadorBase::estaVacia() {
    return (n == 0);
}

bool OrdenadorBase::estaLlena() {
    return (n == limiteUsuario);
}

int OrdenadorBase::getTamanoActual() {
    return n;
}

// CLASE CONCRETA
void OrdenadorBurbuja::ordenar() {
    if (n <= 1) return;
    Entidad temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arreglo[j].getEdad() > arreglo[j + 1].getEdad()) {
                temp = arreglo[j];
                arreglo[j] = arreglo[j + 1];
                arreglo[j + 1] = temp;
            }
        }
    }
}