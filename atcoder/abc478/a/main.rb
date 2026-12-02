n, m = gets.split.map(&:to_i)
n.times { |i|
  puts m / n + ((i+1) <= m%n ? 1 : 0)
}
