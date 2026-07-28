gets
l = gets.split.map(&:to_i)
i = l.find_index(1)
ir = l.size - l.reverse.find_index(1)
puts ir-i-1
