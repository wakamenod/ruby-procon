m, d = gets.split.map(&:to_i)
if (m==1 && d == 7) then
  puts "Yes"
elsif( m == 3 || m == 5 || m == 7 || m == 9) && m == d then
  puts "Yes"
else
  puts "No"
end
