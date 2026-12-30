S=gets.chomp.chars
T=gets.chomp.chars
U=gets.chomp
if S[0] + T[0] == U || S[0] + T[1] == U|| S[1] + T[0] == U || S[1] + T[1] == U
  puts "Yes"
else
  puts "No"
end
