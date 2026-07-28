puts gets.split.map(&:to_i).then{ |l, r| r - l + 1}
