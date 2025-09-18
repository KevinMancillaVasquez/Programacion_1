// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 2
#include <iostream>
using namespace std;

double volumen(double r, double h = 10) {
    double pi = 3.1416;
    return pi * r * r * h;
}

int main() {
    double r, h;

    cout << "Digite el radio: ";
    cin >> r;

    cout << "Digite la altura (0 para usar 10): ";
    cin >> h;

    if (h == 0) {
        cout << "Volumen = " << volumen(r) << endl;
    } else {
        cout << "Volumen = " << volumen(r, h) << endl;
    }

    return 0;
}

