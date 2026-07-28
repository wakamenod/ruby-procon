gets.to_i.times {
  a, b = gets.split.map(&:to_i)
  puts b%2 == 0 ? 0 : a
}
