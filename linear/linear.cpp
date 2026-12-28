#include <fstream>
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

/* =============== Initial conditions ================== */

#define PCOUNT 4
#define STEPS 100
#define DT 0.2
#define yvelocity 1.2
#define xvelocity 0.8
#define zvelocity 1.0
#define BOUNDARIES 3.0

// error tollerance for double subtraction to 0
#define TOLLERANCE 1e-9 

// column width in number of character
#define ALIGNMENT 20

/* ==================== Utilities ===================== */

/* Checks if the new positions is equal or bigger than the 
 * BOUNDARIES within a TOLLERANCE range. */
#define EXCEED_BOUNDS(x) \
	(abs((x)) + TOLLERANCE >= BOUNDARIES)

#define WRITE_COL(ofs, data) \
	ofs << right << setw(ALIGNMENT) << data

#define MAX(a,b) (a > b) ? a : b
#define MIN(a,b) (a < b) ? a : b

/* ================= Data Structures ================== */

typedef double VectorR2[2];
typedef double VectorR3[3];

typedef struct Particle {
	VectorR3 r;
	VectorR3 v;
	int dim;
} Particle;

Particle p[PCOUNT] = {
	[0] = {
		.r = {0.0, 0.0, 0.0},
		.v = {xvelocity, yvelocity, zvelocity},
		.dim = 3
	},
	[1] = {
		.r = {3.0, 3.0, 3.0},
		.v = {xvelocity, yvelocity, zvelocity},
		.dim = 3
	},
	[2] = {
		.r = {-3.0, 0.0, 0.0},
		.v = {xvelocity, yvelocity, zvelocity},
		.dim = 3
	},
	[3] = {
		.r = {0.0, 3.0, 0.0},
		.v = {xvelocity, yvelocity, zvelocity},
		.dim = 3
	}
};

double incrementR3(VectorR3 r, VectorR3 v, VectorR3 inc, double dt);

/* ====================== Main ========================= */

int main(void)	
{
	ofstream ofs("motion.dat");
	if (!ofs) {
		cerr << "Couldn't open file " << endl;
		return 0;
	}

	/* increments vector, used to store increments for 
	 * every component of the r vector. */
	VectorR3 inc = {0.0, 0.0, 0.0};

	int i, j, k;
	double t, dt;
	for (i = 0; i < PCOUNT; i++) {
		for (j = 0, t = 0; j < STEPS; j++, t += dt) {
			dt = incrementR3(p[i].r, p[i].v, inc, DT);
			WRITE_COL(ofs, t + dt);
			for (k = 0; k < 3; k++)
				WRITE_COL(ofs, p[i].r[k]);
			ofs << endl;
		}
	}
	ofs.close();
	return 0;
}

//TODO: refactor break at :94 (?)
double incrementR3(VectorR3 r, VectorR3 v, VectorR3 inc, double dt)
{
	int j, k, sign;
	for (j = 0; j < 3; j++) {
	   inc[j] = dt * v[j];
	   if (EXCEED_BOUNDS(r[j] + inc[j])) {
	   	// block motion at boundary
	   	sign = (inc[j] < 0) ? -1 : 1;
		inc[j] = sign * (BOUNDARIES - (abs(r[j])));
	   	dt = inc[j] / v[j];
	   	// recalculate correct increment for other coordinates
	   	for (k = 0; k < 3; k++){
	   		if (k != j)
	   			inc[k] = dt * v[k];
	   	}
	   	v[j] = -v[j];
	   	break; 	   
	   }
	}
	/* adds the increment and set it to zero if the 
	 * result is within the TOLLERANCE range.  */
	for (j = 0; j < 3; j++) {
		if (abs(r[j] += inc[j]) < TOLLERANCE) 
			r[j] = 0;
	}
	return dt;
}











