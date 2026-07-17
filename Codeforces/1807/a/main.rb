gets.to_i.times {
  gets.split.map(&:to_i).then{ |a| puts a[0] + a[1] == a[2] ? "+" : "-"}
}
