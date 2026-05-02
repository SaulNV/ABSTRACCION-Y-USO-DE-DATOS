#include <iostream>
#include <limits>
#include "ListaDinamicaEnt.h"

using namespace std;

int main() {
    ListaConcretaDinEnt miLista;
    int maxUsuario;
    int opcion;

    cout << "\nIngrese el limite de elementos para la lista dinamica: ";
    cin >> maxUsuario;
    
    while (maxUsuario <= 0) {
        cout << "Tamano invalido. Ingrese un numero positivo: ";
        cin >> maxUsuario;
    }
    
    miLista.setMaximo(maxUsuario);

    do {
        cout << "\n=== Menu Lista Dinamica con Punteros (Nuevo Tipo: ENTIDAD) ===\n";
        cout << " 1. Agregar Entidad\n";
        cout << " 2. Quitar ultima Entidad\n";
        cout << " 3. Mostrar lista\n";
        cout << " 4. Verificar si esta vacia\n";
        cout << " 5. Verificar si esta llena\n";
        cout << " 6. Mostrar tamano actual\n";
        cout << " 7. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Opcion invalida.\n";
            continue;
        }

        switch (opcion) {
            case 1: {
                if (!miLista.estaLlena()) {
                    char nombre[30];
                    int edad;
                    cout << "Nombre: ";
                    cin >> nombre;
                    cout << "Edad: ";
                    cin >> edad;
                    miLista.agregar(Entidad(nombre, edad));
                } else {
                    cout << "La lista esta llena\n";
                }
                break;
            }
            case 2: {
                int p;
                cout << "Ingresa la posicion a eliminar: ";
                cin >> p;
                miLista.eliminarEnPosicion(p);
                break;
            }
            case 3:
                miLista.mostrarTodo();
                break;
            case 4:
                cout << (miLista.estaVacia() ? "La lista SI esta vacia.\n" : "La lista NO esta vacia.\n");
                break;
            case 5:
                cout << (miLista.estaLlena() ? "La lista SI esta llena.\n" : "La lista NO esta llena.\n");
                break;
            case 6:
                cout << "Tamano actual: " << miLista.getTamanoActual() << " de " << maxUsuario << "\n";
                break;
            case 7:
                cout << "Finalizada\n";
                break;
            default:
                cout << "Opcion invalida (1-7).\n";
        }
    } while (opcion != 7);

    return 0;
}