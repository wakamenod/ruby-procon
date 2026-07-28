gets.to_i.times {
  gets.chomp.then{ |s|  puts s[...-2] + "i"}
}
