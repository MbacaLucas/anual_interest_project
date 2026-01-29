#include "../include/finance_utils.hpp"
#include <iostream>
#include <cmath>
#include <fstream>
#include <iomanip>

using namespace std;

double future_value_calculator(double capital, double rate, double time)
{
    return capital * pow((1 + rate), time);
}