n, m = gets.split.map(&:to_i)
n.times { |i|  puts i < m ? "OK" : "Too Many Requests"}
