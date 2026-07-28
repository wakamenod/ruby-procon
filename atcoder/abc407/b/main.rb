x, y = gets.split.map(&:to_i)
cnt=0
6.times{ |i|
  6.times{ |j|
    cnt+=1 if (i+j+2>=x) || (i-j).abs >= y
  }
}
puts cnt / 36.0
