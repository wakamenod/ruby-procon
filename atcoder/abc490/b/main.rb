n = gets.to_i
A = gets.split.map(&:to_i)
B = gets.split.map(&:to_i)
max = 0
n.times { |i|
  max = [max, B.rotate(i).zip(A).count{|a, b| a == b}].max
}
puts max
