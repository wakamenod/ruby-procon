#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W; cin >>H>>W;
  vector<string>C(H);
  for (int i=0; i<H; i++) {
    string s; cin >> s;
    bool can = false;
    for (int j=0; j<W; j++) {
      if (s[j] == '#') can = true;
    }
    if (can) C[i]=s;
  }

  vector<bool> cans(W);
  for (int j=0; j<W; j++) {
    bool can = false;
    for (int i=0; i<H; i++) {
      if (C[i][j]=='#') can = true;
    }
    cans[j]=can;
  }

  for (int i=0; i<H; i++) {
    bool put = false;
    for (int j=0; j<W; j++) {
      if (cans[j]&&C[i][j]) {
        cout << C[i][j];
        put = true;
      }
    }
    if (put) cout <<"\n";
  }

  return 0;
}
