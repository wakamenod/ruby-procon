N,M = gets.split.map(&:to_i)
S = []
N.times { |i|
  S << gets.chomp.chars
  if S[i].all?('x')
    puts "Faucet #{i + 1}"
    exit
  end
}

S=S.transpose
M.times { |i|
  if S[i].all?('x')
    puts "Drain #{i + 1}"
    exit
  end
}
