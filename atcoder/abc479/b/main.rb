gets
puts gets.chomp.split("S").max_by{|s| s.size}&.size || 0
