gets
puts gets.chomp.split.tally.map{|k, v| v%2 == 0 ? 0 : k.to_i}.sum
