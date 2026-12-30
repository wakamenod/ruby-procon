puts gets.split.map(&:to_i).then {|x, y| (x + y - 2)%12+2}
