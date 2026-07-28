puts gets.chomp.split("").reverse.reduce(""){ |a, c| a + (c == ">" ? "<" : ">")}
