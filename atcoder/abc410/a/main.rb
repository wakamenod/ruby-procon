_ = gets.to_i
A = gets.split.map(&:to_i)
K = gets.to_i
puts A.count{ |x| K <= x}
