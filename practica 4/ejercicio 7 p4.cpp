// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 7
#include <iostream>
using namespace std;

int main() {
    int m, n, m0, n0, r;
    cout << "Digite m: ";
    cin >> m;
    cout << "Digite n: ";
    cin >> n;

    m0 = m;
    n0 = n;

    while (n != 0) {
        r = m % n;
        m = n;
        n = r;
    }

    int mcd = m;
    int mcm = (m0 * n0) / mcd;

    cout << "MCD = " << mcd << endl;
    cout << "MCM = " << mcm << endl;

    return 0;
}

