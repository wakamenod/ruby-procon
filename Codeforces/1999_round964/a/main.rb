gets.to_i.times {
  puts eval(gets.split("").insert(1, "+").join)
}
