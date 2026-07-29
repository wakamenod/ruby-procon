#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W, X, Y; cin>>H>>W>>X>>Y;
  vector<string>S(H); for (int i=0; i<H; i++) cin>>S[i];
  string T; cin>>T;

  int ch=X-1;
  int cw=Y-1;
  int cnt=0;
  for (int i=0; i<T.length(); i++) {
    if (T[i]=='U') {
      if (ch-1 >=0 && S[ch-1][cw] != '#') {
        ch--;
      }
    }
    if (T[i]=='D') {
      if (ch+1 < H && S[ch+1][cw] != '#') {
        ch++;
      }
    }
    if (T[i]=='L') {
      if (cw-1 >=0 && S[ch][cw-1] != '#') {
        cw--;
      }
    }
    if (T[i]=='R') {
      if (cw+1 < W && S[ch][cw+1] != '#') {
        cw++;
      }
    }
    if (S[ch][cw]=='@')cnt++;
  }

  cout << ch+1 << " " << cw+1 << " " << cnt;

  return 0;
}
