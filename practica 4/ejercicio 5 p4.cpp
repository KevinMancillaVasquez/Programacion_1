// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 1
#include <iostream>
using namespace std;

int main() {
    double h, t, b, s, e, tot;
    cout << "Digite las horas trabajadas: ";
    cin >> h;
    cout << "Digite la tarifa por hora: ";
    cin >> t;
    cout << "Digite la bonificacion por hora extra: ";
    cin >> b;

    if (h > 8) {
        s = 8 * t;
        e = (h - 8) * (t + b);
        tot = s + e;
        cout << "Salario = " << s << endl;
        cout << "Salario con bonificacion = " << tot << endl;
    } else {
        s = h * t;
        cout << "Salario = " << s << endl;
        cout << "Salario con bonificacion = " << s << endl;
    }

    return 0;
}

