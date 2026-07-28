h, w = gets.split.map(&:to_f)
h = h / 100.0
puts (w / h / h) >= 25 ? "Yes":"No"
