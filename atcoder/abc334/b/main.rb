A, M, L, R = gets.split.map(&:to_i)
L = L - A
R = R - A
if L >= 0
  puts R/M - L/M
elsif R <= 0
  puts L.abs/M - R.abs/M
else
  puts L.abs/M + R/M + 1
end
