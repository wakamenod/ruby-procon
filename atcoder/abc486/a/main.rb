gets
puts gets.chomp.split('').map{|s| s == 'A' ? 'Alpha' : s == 'B' ? 'Bravo' : 'Charlie'}.join(' ')
