#include <iostream>
#include "Number.h"
#include "Real.h"
#include <Windows.h>
using namespace std;
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double n1 = 5;
	double n2 = 6;
	double rezMultipli = Number::multiply(n1, n2);
	cout << "Множення двох нецілих чисел: " << rezMultipli << endl;

	double resSubtract = Number::subtract(n1, n2);
	cout << "Віднімання двох нецілих чисел: " << resSubtract << endl;

	double rezSqrt = Real::sqrtStep(27, 3);
	cout << "Знаходження корення числа: " << rezSqrt << endl;
	double rezStep = Real::numberStep(n1, 4);
	cout << "Піднесення у степінь:" << rezStep << endl;

	return 0;
}