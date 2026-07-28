n,a,b = gets.split.map(&:to_i)
s = gets.chomp[a..]
puts s[..-b-1]
