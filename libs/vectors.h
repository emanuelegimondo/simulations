#ifndef __vectors_h__
#define __vectors_h__

#include <cmath>

#define ERROR_TOLLERANCE 1e-9

#define __SIZE_R2 2
#define __SIZE_R3 3

typedef double* Vector;
typedef double VectorR2[__SIZE_R2];
typedef double VectorR3[__SIZE_R3];

double innerProduct(Vector v1, Vector v2, int size);
double norm(Vector v, int size);

#endif
