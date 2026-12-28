CC_OPT = -Wall -Wextra

brownian.x: brownian.o
	g++ brownian.o ../libs/random.o -o brownian.x

brownian.o: brownian.cpp
	g++ brownian.cpp -c $(CC_OPT)

.PHONY: compile run plot

compile: brownian.x

run: compile
	./brownian.x

plot: plot_motion.gnuplot
	gnuplot plot_motion.gnuplot

