n = gets.to_i
x = gets.split.map(&:to_i).sort
puts x[n...-n].sum / (x.size-n*2).to_f
