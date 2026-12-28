#include "vectors.h"

double innerProduct(Vector v1, Vector v2, int size) 
{
	double product = 0;
	for (int i = 0; i < size; i++)
		product += (v1[i] * v2[i]);
	if (abs(product) < ERROR_TOLLERANCE)
		product = 0;
	return product;
}

double norm(Vector v, int size) 
{
	double sum = 0;
	for (int i = 0; i < size; i++)
		sum += pow(v[i], 2);
	return sqrt(sum);
}
