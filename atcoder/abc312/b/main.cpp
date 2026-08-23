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
  int N, M; cin>>N>>M;
  vector<string>S(N); for (int i=0; i<N; i++) cin>>S[i];

  for (int i=0; i<N-8; i++) {
    for (int j=0; j<M-8; j++) {
      bool can=true;

      for (int k=0; k<3; k++) {
        for (int l=0; l<3; l++) {
          if (S[i+k][j+l] != '#')can = false;
          if (S[i+6+k][j+6+l] != '#')can = false;
        }
      }
      for (int k=0; k<4; k++) {
        if (S[i+3][j+k] != '.') can=false;
        if (S[i+k][j+3] != '.') can=false;
        if (S[i+5][j+k+5] != '.') can=false;
        if (S[i+k+5][j+5] != '.') can=false;
      }

      if (can) cout << i+1 << " " << j+1 << endl;
    }
  }


  return 0;
}
