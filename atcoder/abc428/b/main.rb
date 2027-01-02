N, K = gets.split.map(&:to_i)
S = gets.chomp
A = []
(N-K+1).times {|i|
  A << S[i...i+K]
}
x = A.tally.max_by{|k, v| v}.last
puts x
puts A.tally.filter{|k, v| v == x}.keys.sort.join(" ")
