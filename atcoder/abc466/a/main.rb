gets
puts gets.split.map(&:to_i).all?{ |x| x < 0} ? "Yes":"No"
