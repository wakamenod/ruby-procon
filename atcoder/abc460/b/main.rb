gets.to_i.times {
  x1, y1, r1, x2, y2, r2 = gets.split.map(&:to_i)
  d = ((x1-x2)**2 + (y1-y2)**2)
  puts (d <= (r1+r2)**2 && d >= (r1-r2)**2) ? "Yes" : "No"
}
