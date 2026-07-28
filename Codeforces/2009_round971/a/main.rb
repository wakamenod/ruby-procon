gets.to_i.times {
  puts gets.split.map(&:to_i).then{ |a| a[1] - a[0]}
}
