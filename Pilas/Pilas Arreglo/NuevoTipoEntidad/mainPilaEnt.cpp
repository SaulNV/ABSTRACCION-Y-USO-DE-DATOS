#include <iostream>
#include <limits>
#include "PilaEstaticaEnt.h"

using namespace std;

int main() {
    PilaConcretaEnt miPila;
    int maxUsuario;
    int opcion;

    cout << "\nIngrese el limite de elementos para la Pila: ";
    cin >> maxUsuario;
    
    while (maxUsuario <= 0 || maxUsuario > 100) {
        cout << "Tamano invalido. Ingrese un numero: ";
        cin >> maxUsuario;
    }
    
    miPila.setMaximo(maxUsuario);

    do {
        cout << "\n=== Menu Pila Arreglo Estatico (Nuevo Tipo: ENTIDAD) ===\n";
        cout << " 1. Apilar Entidad (Push)\n";
        cout << " 2. Desapilar Entidad (Pop)\n";
        cout << " 3. Mostrar Pila\n";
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
                if (!miPila.estaLlena()) {
                    char nombre[30];
                    int edad;
                    cout << "Nombre: ";
                    cin >> nombre;
                    cout << "Edad: ";
                    cin >> edad;
                    miPila.apilar(Entidad(nombre, edad));
                } else {
                    cout << "La pila esta llena\n";
                }
                break;
            }
            case 2:
                miPila.desapilar();
                break;
            case 3:
                miPila.mostrarPila();
                break;
            case 4:
                cout << (miPila.estaVacia() ? "La pila SI esta vacia.\n" : "La pila NO esta vacia.\n");
                break;
            case 5:
                cout << (miPila.estaLlena() ? "La pila SI esta llena.\n" : "La pila NO esta llena.\n");
                break;
            case 6:
                cout << "Elementos actuales: " << miPila.getTamanoActual() << " de " << maxUsuario << "\n";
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