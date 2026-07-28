x = gets.chomp.chars.sort
if x[0] == '0'
  i = x.find_index{ |y| y!='0'}
  x = [x[i]] + x
  x.delete_at(i+1)
end
puts x.join
