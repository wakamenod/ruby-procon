puts gets.split.map(&:to_i).then{ |a, b, c| (a != b && b==c)?"Yes":"No" }
