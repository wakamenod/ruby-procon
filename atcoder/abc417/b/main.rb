n, m = gets.split.map(&:to_i)
a = gets.split
gets.split.each { |b|
  i = a.find_index(b)
  if i != nil
    a.delete_at(i)
  end
}
puts a.join(" ")
