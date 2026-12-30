S=gets.chars
T=gets.chars
S.zip(T).each_with_index { |a, i|
  if a[0] != a[1]
    puts i+1
    exit
  end
}
puts 0
