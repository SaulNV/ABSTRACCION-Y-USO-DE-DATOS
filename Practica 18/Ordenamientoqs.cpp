#include "Ordenamientoqs.h"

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
int OrdenadorQuick::particion(Entidad arr[], int inicio, int fin) {
    int pivote = arr[fin].getEdad(); 
    int i = (inicio - 1);
    Entidad temp;

    for (int j = inicio; j <= fin - 1; j++) {
        if (arr[j].getEdad() <= pivote) {
            i++;
            // Intercambiamos arr[i] y arr[j]
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
   
    temp = arr[i + 1];
    arr[i + 1] = arr[fin];
    arr[fin] = temp;

    return (i + 1);
}

void OrdenadorQuick::quickSortRecursivo(Entidad arr[], int inicio, int fin) {
    if (inicio < fin) {
        int pi = particion(arr, inicio, fin); 
        quickSortRecursivo(arr, inicio, pi - 1);
        quickSortRecursivo(arr, pi + 1, fin);
    }
}

void OrdenadorQuick::ordenar() {
    if (n <= 1) return;
    quickSortRecursivo(arreglo, 0, n - 1);
}