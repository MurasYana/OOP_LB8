#include "Real.h"
#include <math.h>
#include <iostream>
using namespace std;
double Real::sqrtStep(double number, int step)
{
    double rez = std::pow(number, 1.0 / step);
    return rez;
}

double Real::numberStep(double number, int step)
{
    int rez = number;
    int i = 1;
    if (step == 1) {
        return number;
    }
    else {
        while (i < step) {
            rez = multiply(rez, number);
            i++;
        }
    }
    return rez;
}
