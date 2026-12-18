#include <iostream>
#include <string>
using namespace std;

int main() {
    int edad;

    cout << "Ingresa tu edad: ";
    cin >> edad;

    string estado = (edad >= 18)                // condicion: version corta de un if/else
        ? "Mayor de edad"                       // ? = resultado si es verdadera (if)
        : "Menor de edad";                      // : = resultado si es falsa (else)

    cout << estado << endl;

    return 0;
}