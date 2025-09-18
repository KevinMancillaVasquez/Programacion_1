// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 9
#include <iostream>
using namespace std;

int main() {
    int n, antig;
    double sueldo, comision, totalv, total;

    cout << "Digite la cantidad de vendedoras: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Digite el sueldo base de la vendedora " << i << ": ";
        cin >> sueldo;
        cout << "Digite la antiguedad en anios de la vendedora " << i << ": ";
        cin >> antig;

        totalv = 10 * 1; 
        comision = totalv * 0.10;
        total = sueldo + comision;

        cout << "Vendedora " << i << ": Sueldo = " << sueldo << ", Comision = " << comision << ", Total a pagar = " << total << endl;
    }

    return 0;
}

