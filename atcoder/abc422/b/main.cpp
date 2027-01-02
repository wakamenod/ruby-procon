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
  int H, W; cin>>H>>W;
  vector<string>S(H); for (int i=0; i<H; i++) cin>>S[i];
  bool can = true;

  for (int i=0; i<H; i++) {
    for (int j=0; j<W; j++) {
      if (S[i][j] == '.') continue;
      int cnt = 0;
      if (i > 0 && S[i-1][j] == '#') cnt++;
      if (i < H-1 && S[i+1][j] == '#') cnt++;
      if (j > 0 && S[i][j-1] == '#') cnt++;
      if (j < W-1 && S[i][j+1] == '#') cnt++;
      if (cnt != 2 && cnt != 4) can = false;
    }
  }

  cout << (can?"Yes":"No") << endl;

  return 0;
}
