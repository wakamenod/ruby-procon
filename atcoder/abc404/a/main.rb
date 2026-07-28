S = gets.chomp.chars.sort
A = "abcdefghijklmnopqrstuvwxyz".chars
puts A.find.with_index{ |a, i| a != S[i]}
