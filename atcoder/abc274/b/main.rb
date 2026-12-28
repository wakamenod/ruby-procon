H, W = gets.split.map(&:to_i)
C = []
H.times {
  C << gets.chomp.split("")
}
puts C.transpose.map{|c| c.count("#")}.join(" ")
