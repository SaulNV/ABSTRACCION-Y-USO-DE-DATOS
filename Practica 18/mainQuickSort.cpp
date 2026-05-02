#include <iostream>
#include "Ordenamientoqs.h"

using namespace std;

int main() {
    OrdenadorQuick miOrdenador;
    int maxUsuario;
    int opcion;

    cout << "Ingrese la cantidad maxima de elementos a ordenar: ";
    cin >> maxUsuario;
    miOrdenador.setMaximo(maxUsuario);

    do {
        cout << "\n=== Menu de Ordenamiento Quick Sort ===\n";
        cout << "1. Agregar elemento\n";
        cout << "2. Quitar elemento\n";
        cout << "3. Mostrar lista\n";
        cout << "4. Verificar si esta vacia\n";
        cout << "5. Verificar si esta llena\n";
        cout << "6. Mostrar tamano actual\n";
        cout << "7. Ordenar\n";
        cout << "8. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                if (!miOrdenador.estaLlena()) {
                    char nombre[30];
                    int edad;
                    cout << "Nombre: ";
                    cin >> nombre;
                    cout << "Edad: ";
                    cin >> edad;
                    miOrdenador.agregar(Entidad(nombre, edad));
                } else {
                    cout << "El arreglo esta lleno\n";
                }
                break;
            }
            case 2:
                miOrdenador.quitarUltimo();
                break;
            case 3:
                miOrdenador.mostrarTodo();
                break;
            case 4:
                if (miOrdenador.estaVacia()) cout << "La lista SI esta vacia\n";
                else cout << "La lista NO esta vacia.\n";
                break;
            case 5:
                if (miOrdenador.estaLlena()) cout << "La lista SI esta llena\n";
                else cout << "La lista NO esta llena.\n";
                break;
            case 6:
                cout << "Tamano actual: " << miOrdenador.getTamanoActual() << " de " << maxUsuario << "\n";
                break;
            case 7:
                miOrdenador.ordenar();
                cout << "Lista ordenada5\n";
                break;
            case 8:
                cout << "Finalizada\n";
                break;
            default:
                cout << "Opcion no valida.\n";
        }
    } while (opcion != 8);

    return 0;
}