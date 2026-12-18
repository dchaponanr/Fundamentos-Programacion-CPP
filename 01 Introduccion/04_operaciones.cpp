// Libreria necesaria para entrada y salida en consola
#include <iostream>

using namespace std;

int main() {
    int a = 10;
    int b = 3;

    // --- 1. Operadores aritmeticos ---
    cout << "--- Aritmeticos (a=10, b=3) ---" << endl;
    cout << "Suma (a + b): " << (a + b) << endl;
    cout << "Resta (a - b): " << (a - b) << endl;
    cout << "Multiplicacion (a * b): " << (a * b) << endl;
    cout << "Division entera (a / b): " << (a / b) << endl;   // Descarta los decimales
    cout << "Modulo / residuo (a % b): " << (a % b) << endl;  // Sobra 1 al dividir 10 entre 3

    // --- 2. Operadores de comparacion (devuelven 1=true o 0=false) ---
    cout << "\n--- Comparacion ---" << endl;
    cout << "a == b (igual): " << (a == b) << endl;
    cout << "a != b (diferente): " << (a != b) << endl;
    cout << "a > b (mayor): " << (a > b) << endl;
    cout << "a < b (menor): " << (a < b) << endl;

    // --- 3. Operadores logicos ---
    bool condicion1 = true;
    bool condicion2 = false;

    cout << "\n--- Logicos ---" << endl;
    cout << "AND (&&): " << (condicion1 && condicion2) << endl; // True solo si ambas son true
    cout << "OR (||): " << (condicion1 || condicion2) << endl;  // True si al menos una es true
    cout << "NOT (!): " << (!condicion1) << endl;               // Invierte el valor (true -> false)

    return 0;
}