#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W; cin>>H>>W;
  vector<string>S(H);
  for (int i=0; i<H; i++) cin>>S[i];

  int cnt =0;
  for (int h=0; h<H; h++) {
    for (int w=0; w<W; w++) {
      for (int h2=h; h2<H; h2++) {
        for (int w2=w; w2<W; w2++) {
          bool can =true;
          for (int i=h; i<=h2; i++) {
            for (int j=w; j<=w2; j++) {
              if (S[i][j] != S[h+h2-i][w+w2-j]) can=false;
            }
          }
          if (can)cnt++;
        }
      }
    }
  }
  cout << cnt << "\n";

  return 0;
}
