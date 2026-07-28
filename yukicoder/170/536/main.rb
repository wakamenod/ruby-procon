S = gets.chomp
if S.end_with?('ai') then
  puts S[0...-2] + "AI"
else
  puts S + "-AI"
end
