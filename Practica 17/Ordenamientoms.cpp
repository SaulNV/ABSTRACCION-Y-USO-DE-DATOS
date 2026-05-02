#include "Ordenamientoms.h"

//CLASE ABSTRACTA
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

//CLASE CONCRETA
void OrdenadorMerge::merge(Entidad arr[], int inicio, int mitad, int fin) {
    int n1 = mitad - inicio + 1; 
    int n2 = fin - mitad;        

    Entidad Izquierda[50];
    Entidad Derecha[50];

    for (int i = 0; i < n1; i++) Izquierda[i] = arr[inicio + i];
    for (int j = 0; j < n2; j++) Derecha[j] = arr[mitad + 1 + j];

    int i = 0, j = 0, k = inicio;
    
    while (i < n1 && j < n2) {
        if (Izquierda[i].getEdad() <= Derecha[j].getEdad()) {
            arr[k] = Izquierda[i];
            i++;
        } else {
            arr[k] = Derecha[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = Izquierda[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = Derecha[j];
        j++;
        k++;
    }
}

void OrdenadorMerge::mergeSortRecursivo(Entidad arr[], int inicio, int fin) {
    if (inicio >= fin) return; 

    int mitad = inicio + (fin - inicio) / 2;

    mergeSortRecursivo(arr, inicio, mitad);       
    mergeSortRecursivo(arr, mitad + 1, fin);      

    merge(arr, inicio, mitad, fin);
}

void OrdenadorMerge::ordenar() {
    if (n <= 1) return;
    mergeSortRecursivo(arreglo, 0, n - 1);
}