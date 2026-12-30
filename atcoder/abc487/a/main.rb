puts gets.split.map(&:to_i).then{|a, b| a*254 > b*100 ? "A" : "B"}
