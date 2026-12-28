N=gets.to_i
A=gets.split.map(&:to_i)
gets.to_i.times {
  a, k, x = gets.split.map(&:to_i)
  if a == 1
    A[k-1] = x
  else
    puts A[k-1]
  end
}
