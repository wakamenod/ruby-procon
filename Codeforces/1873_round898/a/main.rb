gets.to_i.times {
  puts gets.chomp.then{ |s| (s == "abc" || s == "acb" || s == "bac" || s == "cba") ? "YES" : "NO"}
}
