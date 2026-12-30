puts gets.split.map(&:to_i).then{|a, b| a*b > 0} ? 'Yes' : 'No'
