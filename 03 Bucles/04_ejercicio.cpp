#include <iostream>
using namespace std;

int main() {
    int num, repetir;

    do {                                            // do: permite repetir todo el programa
        cout << "Numero positivo (tabla): ";
        cin >> num;

        while (num <= 0) {                          // while: repite hasta recibir un numero valido
            cout << "Debe ser mayor a 0: ";
            cin >> num;
        }

        for (int i = 1; i <= 10; i++) {             // for: genera las 10 filas de la tabla
            cout << num << " x " << i << " = " << num * i << endl;
        }

        cout << "1. Otra tabla | 0. Salir: ";
        cin >> repetir;
    } while (repetir == 1);                         // while: evalua al final si vuelve a empezar

    return 0;
}