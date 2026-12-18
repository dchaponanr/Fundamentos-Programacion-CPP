#include <iostream>
using namespace std;

int main() {
    double a, b;
    int opcion;

    cout << "Ingresa dos numeros: ";
    cin >> a >> b;

    cout << "1. Sumar | 2. Dividir: ";
    cin >> opcion;

    switch (opcion) {                           // switch: evalua la opcion elegida
        case 1:
            cout << "Suma: " << a + b << endl;
            break;                              // break: corta y sale del switch
        case 2:
            if (b == 0) {                       // if: evita dividir entre cero
                cout << "No se divide entre 0" << endl;
            } else {                            // else: se ejecuta si b no es cero
                cout << "Division: " << a / b << endl;
            }
            break;
        default:                                // default: si no coincide ningun case
            cout << "Opcion invalida" << endl;
            break;
    }

    cout << ((a == b)                           // condicion: compara si son iguales
        ? "Son iguales"                         // ? = se ejecuta si es verdadera (if)
        : "Son diferentes") << endl;            // : = se ejecuta si es falsa (else)

    return 0;
}