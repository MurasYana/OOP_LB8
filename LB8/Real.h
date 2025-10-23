#pragma once
#include "Number.h"
class Real : public Number {
public:
	static double sqrtStep(double number, int step);
	static double numberStep(double number, int step);
};