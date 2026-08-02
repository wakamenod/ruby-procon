n, d = gets.split.map(&:to_i)
s = gets.chars.reverse
d.times {
  i = s.find_index('@')
  s[i] = '.'
}
puts s.reverse.join
