gets.to_i.times {
  a, b, c = gets.split.map(&:to_i)
  if a < b && b < c then
    puts "STAIR"
  elsif a < b && b > c then
    puts "PEAK"
  else
    puts "NONE"
  end
}
