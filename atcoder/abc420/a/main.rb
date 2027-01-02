puts gets.split.map(&:to_i).then {|x, y| ((x - 1)+y)%12+1}
