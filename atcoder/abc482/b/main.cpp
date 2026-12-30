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
  string S[5]; for(int i=0; i<5; i++) cin >> S[i];
  int minv = 5;
  minv = std::min(minv, (S[0][0] == '.') + (S[1][1] == '.')  + (S[2][2] == '.') + (S[3][3] == '.') + (S[4][4] == '.'));
  minv = std::min(minv, (S[4][0] == '.') + (S[3][1] == '.')  + (S[2][2] == '.') + (S[1][3] == '.') + (S[0][4] == '.'));
  for (int i=0; i<5; i++) {
    int cnt =0;
    int cnt2 = 0;
    for (int j=0; j<5; j++) {
      cnt += (S[i][j]=='.');
      cnt2 += (S[j][i]=='.');
    }
    minv = std::min(minv, cnt);
    minv = std::min(minv, cnt2);
  }
  cout << minv << endl;
  return 0;
}
