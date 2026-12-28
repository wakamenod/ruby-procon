n, m = gets.split.map(&:to_i)
AB = Array.new(n+1) { [] }
m.times {
  a, b = gets.split.map(&:to_i)
  AB[a][b] = 1
}
n.times {|i|
  puts AB[i+1].size
}
