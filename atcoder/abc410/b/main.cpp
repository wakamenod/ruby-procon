#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, Q; cin>>N>>Q;
  vector<vector<int>>B(N+1);
  for(int i=1; i<=Q; i++) {
    int X; cin>>X;
    if (X==0) {
      int min = 9999999;
      int minn = 0;
      for (int j= 1; j<=N; j++) {
        if (B[j].size() < min) {
          min = B[j].size();
          minn = j;
        }
      }
      B[minn].push_back(i);
    } else {
      B[X].push_back(i);
    }
  }

  for (int i=1; i<=Q; i++) {
    if (i>1) cout << " ";
    for (int j=1; j<=N; j++) {
      for (int x : B[j]) {
        if (x==i) cout << j;
      }
    }
  }

  return 0;
}
