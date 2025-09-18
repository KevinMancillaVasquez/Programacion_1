// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 4
#include <iostream>
using namespace std;

double Convertir(double c) {
    return (c * 9.0 / 5.0) + 32;
}

double mayortemperatura(double t1, double t2) {
    if (t1 > t2)
        return t1;
    else
        return t2;
}

int main() {
    double c1, c2;
    cout << "Digite la primera temperatura en Celsius: ";
    cin >> c1;
    cout << "Digite la segunda temperatura en Celsius: ";
    cin >> c2;

    double f1 = Convertir(c1);
    double f2 = Convertir(c2);

    cout << "Primera en Fahrenheit: " << f1 << endl;
    cout << "Segunda en Fahrenheit: " << f2 << endl;
    cout << "Mayor temperatura en Fahrenheit: " << mayortemperatura(f1, f2) << endl;

    return 0;
}

