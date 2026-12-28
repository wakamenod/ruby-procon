gets
P = gets.split.map(&:to_i)
puts P.each_slice(10).flat_map(&:sort) == P.sort ? "Yes" : "No"
