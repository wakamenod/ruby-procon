gets.to_i.times {
  puts gets.split.map(&:to_i).sort.join(" ")
}
