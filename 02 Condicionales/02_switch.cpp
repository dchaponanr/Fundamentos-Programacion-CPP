#include <iostream>
using namespace std;

int main() {
    int opcion;

    cout << "1. Sumar | 2. Restar | 3. Salir" << endl;
    cout << "Elige una opcion: ";
    cin >> opcion;

    switch (opcion) {                           // switch: evalua el valor exacto de la variable
        case 1:                                 // case: se ejecuta si coincide con este valor
            cout << "Elegiste Sumar" << endl;
            break;                              // break: corta la ejecucion y sale del switch
        case 2:
            cout << "Elegiste Restar" << endl;
            break;
        case 3:
            cout << "Saliendo..." << endl;
            break;
        default:                                // default: se ejecuta si ningun case coincide
            cout << "Opcion invalida" << endl;
            break;
    }

    return 0;
}