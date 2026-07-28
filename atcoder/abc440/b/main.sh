read
grep -o "[0-9]*" | awk '{print NR, $0}' | sort -nk2,2 | head -n 3 | awk '{print $1}' | tr '\n' ' '
