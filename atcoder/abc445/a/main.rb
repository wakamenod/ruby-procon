puts gets.chomp.chars.then { |s| s[0] == s.reverse[0] ? 'Yes' : 'No'}
