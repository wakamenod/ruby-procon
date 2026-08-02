S, T = gets.split
(S.length-1).times { |i|
  A=S.chars.each_slice(i+1)
  (i+1).times { |j|
    t=A.map{ |a| a[j]}.join
    puts t
  }
}
