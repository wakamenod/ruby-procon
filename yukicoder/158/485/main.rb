A, B = gets.split.map(&:to_i)
if (B%A).zero? then
  puts B / A
else
  puts "NO"
end
