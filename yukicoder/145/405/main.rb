A = ["I","II","III","IIII","V","VI","VII","VIII","IX","X","XI","XII"]
S, T = gets.split
i = A.find_index(S)
puts A[(i+T.to_i)%12]
