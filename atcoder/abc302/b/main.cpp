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
  for (int i=0; i<H; i++) {
    for (int j=0; j<W; j++) {
      if (S[i][j] == 's') {
        for (int k=-1; k<=1; k++) {
          for (int l=-1; l<=1; l++) {
            if (k==0&&l==0)continue;
            if (i + 4*k < 0 || i + 4*k >= H || j + 4*l < 0 || j + 4*l >= W) continue;
            if (S[i+k][j+l] == 'n' && S[i+2*k][j+2*l] == 'u' && S[i+3*k][j+3*l] == 'k' && S[i+4*k][j+4*l] == 'e') {
              cout << i+1 << " " << j+1 << endl;
              cout << i+k+1 << " " << j+l+1 << endl;
              cout << i+k*2+1 << " " << j+l*2+1 << endl;
              cout << i+k*3+1 << " " << j+l*3+1 << endl;
              cout << i+k*4+1 << " " << j+l*4+1 << endl;
            }
          }
        }
      }
    }
  }

  return 0;
}
