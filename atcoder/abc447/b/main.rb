s=gets.chomp.chars
t=s.tally.sort_by{ |k, v| v}.reverse
t.each { |z|
  if t[0][1] == z[1]
    s.delete(z[0])
  end
}
puts s.join
