// Materia: Programación I, Paralelo 4

// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 1
#include <iostream>
using namespace std;

void intercambiarvalores(int &a, int &b) {
    int aux;    
    aux = a;     
    a = b;       
    b = aux;     
}

int main() {
    int x, y;

    cout << "Digite el primer numero: ";
    cin >> x;
    cout << "Digite el segundo numero: ";
    cin >> y;

    cout << "\nAntes de intercambiar:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    intercambiarvalores(x, y); 

    cout << "\nDespues de intercambiar:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}

