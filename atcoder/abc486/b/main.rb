N, M = gets.split.map(&:to_i)
A = gets.split.map(&:to_i)
M.times {
  x, y = gets.split.map(&:to_i)
  A[A.find_index(x)] = y
}
puts A.sort.join(' ')
