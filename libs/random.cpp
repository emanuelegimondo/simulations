#include "randValues.h"

bool __is_spare = false;
double __spare;

#define IS_SPARE_EMPTY (!__is_spare)

double randUnif(double min, double max)
{
	double n = ((double)rand()) / RAND_MAX;
	n = (max - min)*n + min;
	return n;
}

double deleteSpare()
{
	__is_spare = false;	
	return __spare;
}

void setSpare(double v)
{
	__spare = v;
	__is_spare = true;
}

double randStdGauss()
{
	if (!IS_SPARE_EMPTY)
		return deleteSpare();
	double u1 = randUnif(0., 1.);
	double u2 = randUnif(0., 1.);
	setSpare(sqrt(-2 * log(u1)) * cos(2 *  PI * u2));
	return sqrt(-2 * log(u1)) * sin(2 * PI * u2);
}

double randGauss(double mu, double sigma)
{
	return (randStdGauss() * sigma) + mu;
}









