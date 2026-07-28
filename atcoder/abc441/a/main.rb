p, q = gets.split.map(&:to_i)
x, y = gets.split.map(&:to_i)
puts p <= x && x <= p+100 && q <= y && y <= q+100 ? "Yes" : "No"
