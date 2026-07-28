a,b,c,d = gets.split.map(&:to_i)
if a < c then
  puts "No"
elsif a > c then
  puts "Yes"
else
  puts (b > d) ?"Yes":"No"
end
