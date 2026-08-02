gets
A=gets.split.map(&:to_i)
ans=0;
while A.count{ |a| a > 0} > 1 do
  A = A.sort.reverse
  A[0] -= 1
  A[1] -= 1
  ans+=1
end
puts ans
