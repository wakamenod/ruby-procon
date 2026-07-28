read N L R
awk -v L="$L" -v R="$R" '$1 <= L && R <= $2 {count++} END{print count+0}'
