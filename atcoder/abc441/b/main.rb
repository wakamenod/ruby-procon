n, m = gets.split.map(&:to_i)
s = gets.chomp.chars
t = gets.chomp.chars
gets.to_i.times {
  w = gets.chomp.chars
  taka = (w - s).empty?
  aoki = (w - t).empty?
  if taka && !aoki then
    puts "Takahashi"
  elsif !taka && aoki then
    puts "Aoki"
  else
    puts "Unknown"
  end

}
