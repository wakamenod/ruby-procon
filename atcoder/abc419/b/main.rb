A = []
gets.to_i.times {
  q, t = gets.split
  if q == "1"
    A << t
  else
    puts A.min
    A.delete_at(A.find_index(A.min))
  end
}
