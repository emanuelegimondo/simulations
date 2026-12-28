#ifndef __stats_h__
#define __stats_h__

#include <cmath>
#include <cstdlib>

/* ============== Indicators =============== */

/* avg: computes the avreage of all the data
 * from data[0] to data[lim] */
double avg(double *data, size_t lim);

/* stdDev: computes the stdDev for the data
 * from data[0] to data[lim]. */
double stdDev(double *data, size_t lim);

/* covar: coputes covariance of x and y for 
 * all values from 0 to lim. */
double covar(double *x, double *y, size_t lim);

/* =========== Linear regression =========== */

/* implementation of the least squared method for 
 * linear regression */

/* slope: regression slope for y = q + mx. */
double slope(double *x, double *y, size_t lim);

double intercept(double *x, double *y, double m, size_t lim);

#endif
