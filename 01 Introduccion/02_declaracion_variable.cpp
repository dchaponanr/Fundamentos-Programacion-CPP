// Librerias necesarias
#include <iostream> // Permite usar cout y endl para mostrar texto en consola
#include <string>   // Permite usar el tipo de dato string (cadenas de texto)

// Evita escribir std:: antes de cout, endl y string
using namespace std;

int main() {
    // Declaracion e inicializacion de variables
    int edad = 20;            // Entero: numeros sin decimales
    double promedio = 16.5;   // Decimal: numeros con punto decimal (mayor precision)
    char seccion = 'A';       // Caracter: una sola letra o simbolo (comillas simples)
    string nombre = "Adrian"; // Cadena: texto completo (comillas dobles)
    bool matriculado = true;  // Booleano: solo true (1) o false (0)

    // Mostrar los valores en consola
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Seccion: " << seccion << endl;
    cout << "Matriculado: " << matriculado << endl; // Imprime 1 si es true, 0 si es false

    // Indica que el programa termino correctamente
    return 0;
}