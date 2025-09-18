// Autor: Kevin Mancilla Vasquez

// Carnet: 91595174 L.P.

// Carrera del estudiante: Ingenieria Industrial

// Fecha creación: 17/09/25

// Número de ejercicio: 8
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int n;
    double p, total = 0, iva, final;

    cout << "Digite la cantidad de productos vendidos: ";
    cin >> n;

    srand(time(0));

    for (int i = 0; i < n; i++) {
        p = 20 + rand() % 31; 
        p = p * 1.13; 
        if (p > 2500)
            p = p * 0.95; 
        total += p;
    }

    iva = total * 13 / 113; 

    cout << "Suma total de ventas: " << total << endl;
    cout << "Pago de IVA al Servicio de Impuestos: " << iva << endl;

    return 0;
}

