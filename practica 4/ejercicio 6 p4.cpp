// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 6
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0, d;
    cout << "Digite un numero entero: ";
    cin >> n;

    while (n > 0) {
        d = n % 10;
        if (d != 0)
            suma += d;
        n = n / 10;
    }

    int primo = 1;
    if (suma <= 1)
        primo = 0;
    for (int i = 2; i <= suma / 2; i++) {
        if (suma % i == 0) {
            primo = 0;
            break;
        }
    }

    if (primo == 1)
        cout << "La suma de los digitos distintos de cero es primo: " << suma << endl;
    else
        cout << "La suma de los digitos distintos de cero no es primo: " << suma << endl;

    return 0;
}

