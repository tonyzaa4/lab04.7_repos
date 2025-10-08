// Lab_04.7.cpp
// < Мінашкіна Тетяна >
// Лабораторна робота № 4.7
// Обчислення суми ряду Тейлора за допомогою ітераційних циклів та рекурентних співвідношень
// Варіант 16

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double xp, xk, x, dx, eps;
    double a = 0, R = 0, S = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-----------------------------------------------------" << endl;
    cout << "|" << setw(8) << "x" << " |"
        << setw(14) << "ln(x)" << " |"
        << setw(14) << "S" << " |"
        << setw(8) << "n" << " |" << endl;
    cout << "-----------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= 0)  // логарифм визначено тільки для x > 0
        {
            cout << "|" << setw(8) << setprecision(2) << x << " |"
                << setw(14) << "N/A" << " |"
                << setw(14) << "N/A" << " |"
                << setw(8) << "N/A" << " |" << endl;
            x += dx;
            continue;
        }

        n = 0;
        a = 2 * (x - 1) / (x + 1); // перший доданок
        S = a;

        do {
            n++;
            R = ((x - 1) * (x - 1)) / ((x + 1) * (x + 1));  // (x-1)^2 / (x+1)^2
            a *= R * (2.0 * n - 1) / (2.0 * n + 1);         // рекурентне співвідношення
            S += a;
        } while (fabs(a) >= eps);

        cout << "|" << setw(8) << setprecision(2) << x << " |"
            << setw(14) << setprecision(6) << log(x) << " |"
            << setw(14) << setprecision(6) << S << " |"
            << setw(8) << n << " |" << endl;

        x += dx;
    }

    cout << "-----------------------------------------------------" << endl;
    return 0;
}