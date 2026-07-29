n, d = gets.split.map(&:to_i)
tl = []
n.times {
  tl << gets.split.map(&:to_i)
}
d.times { |i|
  puts tl.map{ |t, l| t*(l+i+1)}.max
}
