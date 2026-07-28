read
awk '$1 < $2 {count++} END{print count+0}'
