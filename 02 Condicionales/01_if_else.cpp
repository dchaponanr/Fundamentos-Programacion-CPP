#include <iostream>
using namespace std;

int main() {
    int edad;

    cout << "Ingresa tu edad: ";
    cin >> edad;

    if (edad >= 18) {                           // if: se ejecuta si la condicion es verdadera
        cout << "Mayor de edad" << endl;
    } else if (edad >= 13) {                    // else if: se evalua solo si el if fue falso
        cout << "Adolescente" << endl;
    } else {                                    // else: se ejecuta si nada anterior se cumplio
        cout << "Menor de 13" << endl;
    }

    return 0;
}