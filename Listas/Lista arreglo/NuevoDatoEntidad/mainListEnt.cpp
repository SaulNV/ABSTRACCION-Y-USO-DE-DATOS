#include <iostream>
#include <limits>
#include "ListaEstaticaEnt.h"

using namespace std;

int main() {
    ListaConcretaEnt miLista;
    int maxUsuario;
    int opcion;

    cout << "\nIngrese la cantidad maxima de elementos para la lista: ";
    cin >> maxUsuario;
    
    while (maxUsuario <= 0 || maxUsuario > 100) {
        cout << "Tamano invalido.";
        cin >> maxUsuario;
    }
    
    miLista.setMaximo(maxUsuario);

    do {
        cout << "\n=== Menu Lista Arreglo Estatico (Nuevo Tipo: ENTIDAD) ===\n";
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
            cout << "Opcion invalida." << endl;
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
                    cout << "El arreglo esta lleno\n";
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
                cout << (miLista.estaVacia() ? "La lista SI esta vacia." : "La lista NO esta vacia.") << endl;
                break;
            case 5:
                cout << (miLista.estaLlena() ? "La lista SI esta llena." : "La lista NO esta llena.") << endl;
                break;
            case 6:
                cout << "Tamano actual: " << miLista.getTamanoActual() << " de " << maxUsuario << endl;
                break;
            case 7:
                cout << "Finalizada\n";
                break;
            default:
                cout << "Opcion invalida (1-7)." << endl;
        }
    } while (opcion != 7);

    return 0;
}