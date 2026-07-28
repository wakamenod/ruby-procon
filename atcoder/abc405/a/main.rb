r, x = gets.split.map(&:to_i)
if x == 1 then
  puts (1600 <= r && r <= 2999) ? "Yes" : "No"
else
  puts (1200 <= r && r <= 2399) ? "Yes" : "No"
end
