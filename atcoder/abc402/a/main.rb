puts gets.chomp.chars.reduce(""){ |acc, cur| cur == cur.upcase ? acc + cur : acc}
