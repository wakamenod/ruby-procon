a = gets.split.map(&:to_i)
b = gets.split.map(&:to_i)
c = gets.split.map(&:to_i)
x = a.count(4)*b.count(5)*c.count(6) +
    a.count(4)*b.count(6)*c.count(5) +
    a.count(5)*b.count(4)*c.count(6) +
    a.count(5)*b.count(6)*c.count(4) +
    a.count(6)*b.count(4)*c.count(5) +
    a.count(6)*b.count(5)*c.count(4)
puts x / 216.0
