S = gets.chomp
a = S.index("B").even? != S.rindex("B").even?
b = S.index("R") < S.index("K") && S.index("K") < S.rindex("R")
puts (a&&b)?"Yes":"No"
