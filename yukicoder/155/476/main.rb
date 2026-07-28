n, a = gets.split.map(&:to_i)
x = gets.split.map(&:to_i)
if x.sum % n != 0
  puts "NO"
else
  puts (x.sum / n == a ? "YES": "NO")
end
