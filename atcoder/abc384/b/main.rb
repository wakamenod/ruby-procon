n, r = gets.split.map(&:to_i)
n.times {
  d, a = gets.split.map(&:to_i)
  if d==1 then
    if 1600 <= r && r <= 2799 then
      r += a
    end
  else
    if 1200 <= r && r <= 2399 then
      r += a
    end
  end
}
puts r
