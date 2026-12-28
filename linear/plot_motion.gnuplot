#plot_motion.gnuplot
set title 'bouncing motion'

set xyplane at 0
set grid

#axis range
set xrange[-3:3]
set yrange[-3:3]
set zrange[-3:3]

set view 100, 205

file = 'motion.dat'
steps = 99
particles = 4
do for [i = 0: steps : 1] {
	splot for [j = 0 : particles : 1] \
		file using 2:3:4 every ::((j * steps) + i)::((j*steps) + i) with points pt 7 ps 1.5 lc rgb "black" title "particle"
	replot for [j = 0 : particles : 1] \
		file using 2:3:4 every ::(((j*steps)-2) + i)::((j*steps) + i) with line lc rgb "red" title "path"
	pause 0.2
}

pause -1
