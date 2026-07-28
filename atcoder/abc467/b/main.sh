read
awk '$3=="take"{x+=($2-$1)} {y+=($2-$1)} END{print (y+0-x+0)}'
