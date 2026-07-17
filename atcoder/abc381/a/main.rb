_ = gets
S = gets.chomp
parts = S.split("/", -1)

if parts.size != 2 then
  puts "No"
  exit
end

a, b = parts
if a.size == b.size && a.chars.all?("1") && b.chars.all?("2")
  puts "Yes"
else
  puts "No"
end
