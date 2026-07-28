n, m = gets.split.map(&:to_i)
map = {}
n.times {
  c, s = gets.split.map(&:to_i)
  map[c] = [map[c]||0, s].max
}
m.times { |i|
  printf("%d ", map[i+1]||-1)
}
