s = `grep -o t.*t`.chomp
if s.length < 3 then
  puts 0
else
  puts (s.count('t') - 2) / (s.length - 2).to_f
end
