ax, ay = gets.split.map(&:to_i)
bx, by = gets.split.map(&:to_i)
cx, cy = gets.split.map(&:to_i)
d1 = (ax-bx)**2 + (ay-by)**2
d2 = (ax-cx)**2 + (ay-cy)**2
d3 = (bx-cx)**2 + (by-cy)**2
puts [d1, d2, d3].sort.then{ |d1, d2, d3| d3 == d2+d1 ? "Yes":"No"}
