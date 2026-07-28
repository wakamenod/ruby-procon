n, m = gets.split.map(&:to_i)
f = gets.split.map(&:to_i)
puts f.tally.size == n ? "Yes":"No"
puts (1..m).to_a.all?{ |a| f.include?(a)} ? "Yes" : "No"
