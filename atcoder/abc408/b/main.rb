gets
c=gets.split.map(&:to_i).uniq.sort
puts c.size
puts c.join(" ")
