A=[]
gets.to_i.times {
  A << gets.chomp.upcase
}
puts A.tally.values.sort.last
