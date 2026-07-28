read
awk 'BEGIN{login=false} $0=="login"{login="t"} $0=="logout"{login=""} $0=="private"&&!login{cnt++} END{print cnt+0}'
