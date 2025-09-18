// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 3
#include <iostream>
using namespace std;

void ModificarValores(int a, int &b) {
    a = a * 2;
    b = b + 10;
    cout << "Dentro de la funcion: a = " << a << ", b = " << b << endl;
}

int main() {
    int x, y;
    cout << "Digite un numero para x: ";
    cin >> x;
    cout << "Digite un numero para y: ";
    cin >> y;

    cout << "Antes de la funcion: x = " << x << ", y = " << y << endl;
    ModificarValores(x, y);
    cout << "Despues de la funcion: x = " << x << ", y = " << y << endl;

    return 0;
}

