CC_OPTIONS = -Wall -Wextra

linear.x: linear.cpp
	g++ linear.cpp -o linear.x $(CC_OPTIONS)

.PHONY: compile run plot clean

compile: 
	make linear.x

run: linear.x
	./linear.x

plot: plot_motion.gnuplot
	gnuplot plot_motion.gnuplot

clean:
	rm *.x *.o
