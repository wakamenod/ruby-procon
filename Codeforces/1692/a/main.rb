n = gets.to_i
n.times{ |i| gets.split.map(&:to_i).then{ |a| puts a[1..].count{ |n| n > a[0] } }}
