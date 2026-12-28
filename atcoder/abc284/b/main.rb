gets.to_i.times {
  gets
  puts gets.split.map(&:to_i).count(&:odd?)
}
