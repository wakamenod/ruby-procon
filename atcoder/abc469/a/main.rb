puts gets.split.map(&:to_i).then{ |n, k| n-k+1}
