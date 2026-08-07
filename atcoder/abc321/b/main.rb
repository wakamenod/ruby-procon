n, x = gets.split.map(&:to_i)
A=gets.split.map(&:to_i).sort
sum = A[1..].sum
if sum >= x
  puts 0
  exit
end

sum = A[1...-1].sum

case
when x - sum <= 100
  puts x-sum
else
  puts -1
end
