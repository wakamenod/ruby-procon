#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin>>N>>M;
  vector<string>S(N); for (int i=0; i<N;i++) cin>>S[i];
  vector<string>T(M); for (int i=0; i<M;i++) cin>>T[i];
  for (int i=0; i<N-M+1; i++) {
    for (int j=0; j<N-M+1; j++) {
      bool found=true;
      for (int k=0; k<M; k++) {
        for (int l=0; l<M; l++) {
          if (S[i+k][j+l]!=T[k][l])found=false;
        }
      }
      if (found) {
        cout << i+1 << " " << j+1 << "\n";
        return 0;
      }
    }
  }


  return 0;
}
