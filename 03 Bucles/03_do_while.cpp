#include <iostream>
using namespace std;

int main() {
    int opcion;

    do {                                            // do: ejecuta el bloque al menos una vez
        cout << "Ingresa 0 para salir: ";
        cin >> opcion;
    } while (opcion != 0);                          // while: evalua al final si debe repetir

    return 0;
}