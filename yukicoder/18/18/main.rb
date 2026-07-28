s = gets.chomp
s.length.times { |i|
  print (((s[i].ord) - (i + 65))%64).chr
}
