a, b, c, d, e, f = gets.split.map(&:to_i)
g, h, i, j, k, l = gets.split.map(&:to_i)
x = (d - g > 0) or (j - a > 0)
y = (e - h > 0) or (k - b > 0)
z = (f - i > 0) or (l - c > 0)
puts (x and y  and z) ? "Yes" : "No"
