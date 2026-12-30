#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W, X, Y; cin>>H>>W>>X>>Y;
  vector<string>S(H); for (int i=0; i<H; i++) cin>>S[i];
  string T; cin>>T;
  vector<vector<int>>B(H, vector<int>(W));

  int x = X -1;
  int y = Y -1;

  int cnt = 0;
  if (S[x][y]=='@')cnt++;
  B[y][x] = 1;
  for (char s : T) {
    if (s == 'U' && x > 0 && S[x-1][y] !=  '#') {
      x--;
      if (S[x][y]=='@' && B[x][y] == 0)cnt++;
    }
    if (s == 'D' && x+1 < H && S[x+1][y] !=  '#') {
      x++;
      if (S[x][y]=='@' && B[x][y] == 0)cnt++;
    }
    if (s == 'L' && y > 0 && S[x][y-1] !=  '#') {
      y--;
      if (S[x][y]=='@' && B[x][y] == 0)cnt++;
    }
    if (s == 'R' && y+1 < W && S[x][y+1] !=  '#') {
      y++;
      if (S[x][y]=='@' && B[x][y] == 0)cnt++;
    }
    B[x][y] = 1;
  }

  cout << x+1 << " " <<  y+1 << " " << cnt << endl;

  return 0;
}
