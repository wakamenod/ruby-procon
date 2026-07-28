gets.to_i.times {
  gets.split.map(&:to_i).sort.then{ |a| puts a[1] + a[2] >= 10 ? "YES" : "NO"}
}
