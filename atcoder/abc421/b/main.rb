x, y = gets.split.map(&:to_i)
a = 0;
8.times {
  a = (x+y).to_s.chars.reverse.join.to_i
  x = y
  y = a
}
puts a
