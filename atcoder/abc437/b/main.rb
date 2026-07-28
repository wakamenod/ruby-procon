h, w, n = gets.split.map(&:to_i)
A = []
h.times { |i|
  A[i] = gets.split.map(&:to_i)
}
B = []
n.times{ |i|
  B[i] = gets.to_i
}
puts A.map{ |a| a.count{ |x| B.include?(x)}}.max
