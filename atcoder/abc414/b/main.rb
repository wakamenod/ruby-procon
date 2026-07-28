cs = []
ls = []
can = true
gets.to_i.times {
  c, l = gets.split
  cs << c
  ls << l
  can = false if l.length > 3
}

if !can then
  puts "Too Long"
  exit
end

if ls.map(&:to_i).sum > 100 then
  puts "Too Long"
  exit
end

cs.length.times { |i|
  print cs[i]*ls[i].to_i
}
