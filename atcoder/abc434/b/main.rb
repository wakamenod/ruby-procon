n, m = gets.split.map(&:to_i)
G=Array.new(m+1){[]};
n.times {
  a, b = gets.split.map(&:to_i)
  G[a] << b
}

m.times{ |i|
  puts G[i+1].sum / G[i+1].size.to_f
}
