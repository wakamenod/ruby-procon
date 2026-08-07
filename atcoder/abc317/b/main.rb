N=gets
A=gets.split.map(&:to_i).sort
puts (A[0]..A[-1]).to_a - A
