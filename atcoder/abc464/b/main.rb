H, W = gets.split.map(&:to_i)
C = []
H.times {
  C << gets.chars
}
4.times {
  while !C[0].include?("#")
    C.delete_at(0)
  end
  C=C.transpose
}
puts C.map(&:join)
