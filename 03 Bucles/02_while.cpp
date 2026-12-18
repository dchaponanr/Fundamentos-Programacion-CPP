#include <iostream>
using namespace std;

int main() {
    int i = 1;

    while (i <= 5) {                                // while: repite mientras la condicion sea verdadera
        cout << "Vuelta: " << i << endl;
        i++;                                        // avance: evita caer en un bucle infinito
    }

    return 0;
}