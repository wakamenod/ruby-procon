ab, ac, bc = gets.chomp.split
if ab != ac
  puts "A"
else
  puts (bc == ">") ? "C" : "B"
end
