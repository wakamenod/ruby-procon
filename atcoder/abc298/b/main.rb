N = gets.to_i
A = Array.new(N) { gets.split.map(&:to_i) }
B = Array.new(N) { gets.split.map(&:to_i) }
can = false
4.times {
  can = true if A.each_with_index.all? { |a, i| a.zip(B[i]).map{ |aa, bb| aa&bb} == a}
  A = A.transpose.map(&:reverse)
}
puts (can)?"Yes":"No"
