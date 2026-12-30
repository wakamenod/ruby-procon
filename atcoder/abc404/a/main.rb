puts ('a'..'z').to_a.zip(gets.chomp.chars.sort).find{|i| i[0] != i[1]}[0]
