S=gets.chomp
puts S.chars.count{ |s| "a"<=s and s<="z"} > S.length/2 ? S.downcase : S.upcase
