a, b = gets.split.map(&:to_i)
if a+b == 9 || a-b == 9 || a*b == 9 || b*9 == a then
  puts "Nine"
else
  puts "Nein"
end
