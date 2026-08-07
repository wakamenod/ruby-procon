S=gets.chomp.chars.sort.then{ |s1, s2| s2.ord - s1.ord}
T=gets.chomp.chars.sort.then{ |s1, s2| s2.ord - s1.ord}
S=5-S if S>2
T=5-T if T>2
puts (S==T)?"Yes":"No"
