#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W, D; cin>>H>>W>>D;
  vector<string>S(H); for (int i=0; i<H; i++)cin>>S[i];
  int ans=0;
  for (int i=0; i<H; i++) {
    for (int j=0; j<W; j++) {
      if (S[i][j]=='#') continue;
      for (int i2=0; i2<H; i2++) {
        for (int j2=0; j2<W; j2++) {
          if (S[i2][j2]=='#') continue;
          int cnt=0;
          for (int ii=0; ii<H; ii++) {
            for (int jj=0; jj<W; jj++) {
              if (S[ii][jj]=='.' && ((abs(i-ii)+abs(j-jj))<=D || (abs(i2-ii)+abs(j2-jj))<=D))cnt++;
            }
          }
          ans = max(ans, cnt);
        }
      }
    }
  }
  cout << ans << "\n";

  return 0;
}
