N=gets.to_i
puts N - gets.split.map(&:to_i).tally.sort_by{ |k, v| k}.first.last
