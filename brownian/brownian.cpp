#include <iostream>
#include <fstream>
#include <iomanip>
#include "../libs/random.h"

using namespace std;

#define N 8
#define STEPS 50
#define BOUNDARIES 5

/* ================== Helpers =================== */

#define BOUND_EXCEED(newpos) \
	newpos > BOUNDARIES || newpos < -BOUNDARIES

/* ========== Output formatting macros ========== */
#define ALIGN 20
#define WRITE_COL(os, data) \
	os << left << setw(ALIGN) << data

typedef struct particle{
	float x; 
	float y;
	float z;
} Particle;
int linear = 0;

void next(particle *p, int n);
void writeData(ofstream &ofs, particle *p, int step, int n);

int main(void)
{	
	srand(time(NULL));
	ofstream ofs("motion.dat");
	if (!ofs) {
		cerr << "Couldn't open file" << endl;
		return -1;
	}

	Particle p[N];
	for (int i = 0; i < N; i++) {
		p[i].x = 0;	
		p[i].y = 0;
		p[i].z = 0;
	}

	for (int i = 0; i < STEPS; i++) {
		next(p, N);
		writeData(ofs, p, i + 1, N);
	}

	ofs.close();
	return 0;
}

void next(particle *p, int n)
{
	float incx, incy, incz;
	for (int i = 0; i < n; i++) {
		incx = (float) randGauss(0., 1.);
		incy = (float) randGauss(0., 1.);
		incz = (float) randGauss(0., 1.);
		p[i].x += (BOUND_EXCEED(p[i].x + incx))? -incx : incx;
		p[i].y += (BOUND_EXCEED(p[i].y + incy))? -incy : incy;
		p[i].z += (BOUND_EXCEED(p[i].z + incz))? -incz : incz;
	}
}

void writeData(ofstream &ofs, particle *p, int step, int n){
	WRITE_COL(ofs, step);
	for (int i = 0; i < n; i++) {
		WRITE_COL(ofs, p[i].x);
		WRITE_COL(ofs, p[i].y);
		WRITE_COL(ofs, p[i].z);
	}
	ofs << endl;
}





