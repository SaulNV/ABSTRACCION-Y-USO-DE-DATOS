// ─── main.cpp ─────────────────────────────────────────────────
#include "abstracta.h"
#include <iostream>
#include <limits>
using namespace std;

// Clase concreta
class ColaConcreta : public ColaAbstracta {
public:
    ColaConcreta(int n) : ColaAbstracta(n) {}
};

// Menu
void menu(InterfazCola* cola) {
    int  opcion;
    char nom[30], ap[30], am[30], gen;
    int  edad;

    do {
        cout << "\n     MENU COLA DINAMICA - NUEVO TIPO " << endl;
        cout << " 1. Agregar " << endl;
        cout << " 2. Eliminar " << endl;
        cout << " 3. Mostrar " << endl;
        cout << " 4. Esta vacia? " << endl;
        cout << " 5. Esta llena? " << endl;
        cout << " 6. Tamano actual " << endl;
        cout << " 7. Salir " << endl;
        cout << "Opcion: ";

        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Opcion invalida." << endl;
            continue;
        }

        switch (opcion) {
            case 1:
                cout << "Nombre: "; cin >> nom;
                cout << "Apellido paterno: "; cin >> ap;
                cout << "Apellido materno: "; cin >> am;
                cout << "Genero (M/F): "; cin >> gen;
                cout << "Edad: "; cin >> edad;
                cola->agregar(Persona(nom, ap, am, gen, edad));
                break;
            case 2:
                cola->eliminar();
                break;
            case 3:
                cola->mostrar();
                break;
            case 4:
                cout << (cola->estaVacia() ? "La cola esta vacia." : "La cola NO esta vacia.") << endl;
                break;
            case 5:
                cout << (cola->estaLlena() ? "La cola esta llena." : "La cola NO esta llena.") << endl;
                break;
            case 6:
                cout << "Tamano actual: " << cola->tamano() << endl;
                break;
            case 7:
                cout << " " << endl;
                break;
            default:
                cout << "Opcion invalida (1-7)." << endl;
        }
    } while (opcion != 7);
}

int main() {
    int n;
    cout << "\nIngrese el tamano de la cola: ";
    cin >> n;
    while (n <= 0) {
        cout << "Tamano invalido. Ingrese un numero positivo: ";
        cin >> n;
    }
    ColaConcreta cola(n);
    menu(&cola);
    return 0;
}