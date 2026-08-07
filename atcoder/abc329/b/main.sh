read
grep -o '[0-9]*' | sort -nr | uniq | head -n2 | awk 'NR==2{print $0}'
