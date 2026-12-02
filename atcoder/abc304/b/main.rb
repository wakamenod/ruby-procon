N=gets.chomp
puts N[0...[3, N.size].min] + ('0' * [N.size - 3, 0].max)
