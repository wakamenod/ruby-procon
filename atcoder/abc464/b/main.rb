h, w = gets.split.map(&:to_i)
c = []
h.times { |i|
  s = gets.chomp.chars
  if s.find(".")
    c[i] = s
  end
}
puts c
c.transpose
# w.times { |i|
#   c.delete_at(i) unless c[i].find('#')
# }
# puts c
