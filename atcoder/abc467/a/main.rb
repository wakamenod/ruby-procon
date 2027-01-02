h, W = gets.split.map(&:to_i)
h = h / 100.to_f
bmi = W.to_f / h / h
puts (bmi >= 25.0) ? "Yes": "No"
