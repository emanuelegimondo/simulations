# plot_motion.gnuplot
set title 'brownian motion'

set parametric
set xyplane at 0
set grid

# axis range
set xrange[-6:6]
set yrange[-6:6]
set zrange[-6:6]

set view 60, 90
set hidden3d

file = 'motion.dat'
ninc = 3
splot for[i = 2 : * : ninc] \
	file using i:i+1:i+2 \
	with lines lc rgb int(rand(0) * 0xFFFFFF) \
	title sprintf("line %d", (i / (ninc)))

#plot 'motion.dat' using 2:3 with lines lc rgb "blue" title 'Line 1', \
#	'motion.dat'  using 4:5 with lines lc rgb "red" title 'line 2'

pause -1


