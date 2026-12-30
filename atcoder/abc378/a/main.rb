A = gets.split.map(&:to_i).tally
if A.size == 1
  puts 2
else
  puts A.count {|v, c| c >= 2}
end
