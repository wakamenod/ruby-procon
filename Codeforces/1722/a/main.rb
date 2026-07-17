n = gets.to_i
n.times{ |i| [gets, gets.chomp].then { |_, t| puts t.chars.sort.join == "Timru" ? "YES": "NO" }}
