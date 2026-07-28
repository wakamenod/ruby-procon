S, A, B, X = gets.split.map(&:to_i)
r =  (X / (A+B))*A + [X % (A+B), A].min
puts r * S
