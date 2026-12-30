n, m = gets.split.map(&:to_i)
st = Set.new
m.times {
  a, b = gets.split.map(&:to_i).sort
  st.add("#{a}@#{b}")
}
puts st.size
