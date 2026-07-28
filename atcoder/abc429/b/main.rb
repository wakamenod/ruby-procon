n, m = gets.split.map(&:to_i)
a = gets.split.map(&:to_i)
puts a.any?{ |b| b == a.sum-m} ? "Yes":"No"
