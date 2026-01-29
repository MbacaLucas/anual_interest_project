#include "../include/finance_utils.hpp"

#include <iostream>

using namespace std;

int main()
{
    double capital, anual_rate, time;

    cout << "Capital a invertir(CLP$): ";
    cin >> capital;
    cout << "Tasa de interes (ej: 0,08 para 8%): ";
    cin >> anual_rate;
    cout << "Plazo en años: ";
    cin >> time;

    double total = future_value_calculator(capital, anual_rate, time);
    cout << "\nResultado Proyectado: $" << total << endl;
}