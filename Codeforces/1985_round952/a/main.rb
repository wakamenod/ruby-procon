gets.to_i.times {
  a, b = gets.split
  puts b[0] + a[1..] + " " + a[0] + b[1..]
}
