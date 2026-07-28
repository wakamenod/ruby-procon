a = []
gets.to_i.times {
  q = gets.split
  if q[0] == '1'
    a << q[1]
  else
    m = a.min
    puts m
    i = a.find_index(m)
    a.delete_at(i)
  end
}
