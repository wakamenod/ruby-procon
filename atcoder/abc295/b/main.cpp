#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int R, C; cin>>R>>C;
  vector<string>B(R); for (int i =0; i<R; i++) cin >> B[i];
  for (int c=0; c<C; c++) {
    for (int r=0; r<R; r++) {
      if (B[r][c] == '.' || B[r][c] == '#') continue;
      int n = B[r][c] - '0';
      B[r][c] = '.';
      for (int i=-n; i <=n; i++) {
        for (int j=-n; j<=n; j++) {
          if ((abs(i) + abs(j)) > n) continue;
          if ((c + i < 0) || (c + i + 1 > C)) continue;
          if ((r + j < 0) || (r + j + 1 > R)) continue;
          if (B[r + j][c + i] != '#') continue;
          B[r + j][c + i] = '.';
        }
      }
    }
  }

  for (int r=0; r<R; r++) {
    cout << B[r] << endl;
  }

  return 0;
}
