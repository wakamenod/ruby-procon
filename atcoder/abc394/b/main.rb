s=[]
gets.to_i.times {
  s << gets.chomp
}
puts s.sort_by{ |a| a.size }.join
