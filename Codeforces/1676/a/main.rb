n = gets.to_i
n.times{ |i|  puts gets.then{ |a| a[0..2].chars.map(&:to_i).sum == a[3..5].chars.map(&:to_i).sum} ? 'YES' : 'NO'}
