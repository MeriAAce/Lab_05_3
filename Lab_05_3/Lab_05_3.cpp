// Lab_05_3.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношенням.
// Варіант 15

#include <iostream>
#include <cmath>
#include <iomanip>
#include "Functions.h"

using namespace std;

int main()
{
    double gp, gk, z;
    int n;

    cout << "gp = "; cin >> gp;
    cout << "gk = "; cin >> gk;
    cout << "n = "; cin >> n;

    double dg = (gk - gp) / n;
    double g = gp;

    cout << fixed;
    cout << "-----------------------------------------experimental------------------" << endl;
    cout << "|" << setw(10) << "g" << " |" << setw(20) << "z" << " |" << endl;
    cout << "-----------------------------------------------------------------------" << endl;

    while (g <= gk + dg * 1e-9)
    {
        z = p(1 - g * g) + pow(p(1 + g - sqrt(abs(p(g)))), 2);

        cout << "|" << setw(10) << setprecision(4) << g << " |"
            << setw(20) << setprecision(5) << z << " |"
            << endl;

        g += dg;
    }
    cout << "-----------------------------------------------------------------------" << endl;

    return 0;
}