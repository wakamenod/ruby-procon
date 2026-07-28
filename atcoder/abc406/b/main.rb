n, k=gets.split.map(&:to_i)
A=gets.split.map(&:to_i)
now=1
A.each{ |a|
  now = now*a
  now = 1 if now.to_s.length > k
}
p now
