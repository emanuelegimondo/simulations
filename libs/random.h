#ifndef __random_h__
#define __random_h__

#include <cstdlib>
#include <cmath>
#include "stats.h"

#define PI 3.1415926535897932 

/* =============== Spare Value ============== */

double deleteSpare();
void setSpare(double v);

/* ============= Random generation =========== */

double randUnif(double min, double max);
double randStdGauss();
double randGauss(double mu, double sigma);

#endif
