gets
A=gets.split.map(&:to_i).sort
puts A.last == 9 ? A.first : -1
