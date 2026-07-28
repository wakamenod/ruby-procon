n, x = gets.split
i = "ABCDE".chars.find_index(x)
result = "No"
n.to_i.times {
  result = "Yes" if gets.chars[i] == 'o'
}
puts result
