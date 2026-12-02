N=gets.to_i
A=gets.split.map(&:to_i)
puts A[N/2..].sum
