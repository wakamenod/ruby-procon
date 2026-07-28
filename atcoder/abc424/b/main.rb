n, m, k = gets.split.map(&:to_i)
G = Array.new(n+1) {[]}
T = (1..m).to_a
ans = []
k.times {
  a, b = gets.split.map(&:to_i)
  G[a] << b
  ans << a if G[a].sort == T
}

puts ans.join(" ")
