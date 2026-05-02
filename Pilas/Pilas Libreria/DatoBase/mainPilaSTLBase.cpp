#include <iostream>
#include <limits>
#include "PilaSTL.h"

using namespace std;

int main() {
    PilaConcretaSTL miPila;
    int maxUsuario;
    int opcion;

    cout << "\nIngrese el limite de elementos para la pila STL: ";
    cin >> maxUsuario;
    
    while (maxUsuario <= 0) {
        cout << "Tamano invalido. Ingrese un numero positivo: ";
        cin >> maxUsuario;
    }
    
    miPila.setMaximo(maxUsuario);

    do {
        cout << "\n=== Menu Pila con Libreria STL (Dato Base: INT) ===\n";
        cout << " 1. Apilar elemento (Push)\n";
        cout << " 2. Desapilar elemento (Pop)\n";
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
                    int num;
                    cout << "Ingresa un numero entero para apilar: ";
                    cin >> num;
                    miPila.apilar(num);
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
                cout << "Tamano actual: " << miPila.getTamanoActual() << " de " << maxUsuario << "\n";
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