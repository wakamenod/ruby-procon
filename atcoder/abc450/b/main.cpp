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
  vector<vector<long long>>G(N+1, vector<long long>(N+1));
  for (int i=0; i<N; i++) {
    for (int j=i+1; j<N; j++) {
      cin>>G[i][j];
    }
  }

  bool found = false;
  for (int i=0; i<N; i++) {
    for (int j=i+1; j<N; j++) {
      for (int k=j+1; k<N; k++) {
        if (G[i][k] > G[i][j]+G[j][k]) found = true;
      }
    }
  }
  cout << (found?"Yes":"No") << "\n";

  return 0;
}
