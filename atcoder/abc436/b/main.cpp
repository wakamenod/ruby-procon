#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<vector<int>>S(N, vector<int>(N, 0));

  int r=0;
  int c=N/2;
  int k=1;
  S[r][c]=k;
  for (int i=0; i<N*N-1; i++) {
      k++;
      if(S[((r-1)%N+N)%N][(c+1)%N]==0) {
        r = ((r-1)%N+N)%N;
        c = (c+1)%N;
      } else {
        r = (r+1)%N;
      }
      S[r][c]=k;
  }

  for (int i=0; i<N; i++) {
    for (int j=0; j<N; j++) {
      if(j>0) cout << " ";
      cout<< S[i][j];
    }
    cout << "\n";
  }

  return 0;
}
