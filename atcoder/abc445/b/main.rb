a=[]
max=0
gets.to_i.times { |i|
  a[i] = gets.chomp
  max = [max, a[i].length].max
}
a.each { |j|
  puts j.rjust(max - (max-j.length)/2, ".").ljust(max, ".")
}
