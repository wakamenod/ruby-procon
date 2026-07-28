n, m = gets.split.map(&:to_i)
c = gets.split.map(&:to_i)
ans = 0;
n.times {
  a,b = gets.split.map(&:to_i)
  r = [c[a-1], b].min
  ans +=r
  c[a-1] -= r
}
puts ans
