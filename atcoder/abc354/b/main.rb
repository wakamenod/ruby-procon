S=[]
cs=0
gets.to_i.times {
  s, c = gets.split
  S << s
  cs += c.to_i
}
puts S.sort[cs%S.length]
