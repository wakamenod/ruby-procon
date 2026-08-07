n, m = gets.split.map(&:to_i)
A=gets.split.map(&:to_i)
B=gets.split.map(&:to_i)
C=(A+B).sort
found=false
(n+m-1).times{ |i|
  found=true if (A.include?(C[i]) and A.include?(C[i+1]))
}
puts (found)?"Yes":"No"
