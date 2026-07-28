s=gets.chomp
(s.count("#")/2).times {
  i = s.chars.find_index('#')
  s[i] = '.'
  j = s.chars.find_index('#')
  s[j] = '.'
  puts [i+1, j+1].join(",")
}
