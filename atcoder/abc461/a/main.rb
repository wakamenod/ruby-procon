puts gets.split.map(&:to_i).then{ |a, d| a > d ? "No" : "Yes"}
