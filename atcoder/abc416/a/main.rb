N, L, R = gets.split.map(&:to_i)
puts gets.chomp.chars[L-1..R-1].include?("x")?"No":"Yes"
