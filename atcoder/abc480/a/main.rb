S1 = gets.chomp
S2 = gets.chomp

if S1.split.sort.join == 'AB' || S2.split.sort.join == 'AB' then
  puts 'Yes'
elsif (S1[0] == 'A' && S2[0] == 'D') || (S1[1] == 'A' && S2[1] == 'D') || (S1[1] == 'A' && S2[0] == 'D')
end

puts 'No'
