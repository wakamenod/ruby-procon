s=gets.chomp.chars
n=gets.to_i
s = s[n..]
s = s[...-n]
puts s.join
