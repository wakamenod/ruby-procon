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
  int N; cin>>N;
  vector<vector<int>>A(N);
  for (int i=0; i<N; i++) {
    int C; cin>>C;
    vector<int>a(C); for (int j=0; j<C; j++) cin>>a[j];
    A[i]=a;
  }
  int X; cin>>X;

  int minv = 99999;
  for (int i=0; i<N; i++) {
    bool found = false;
    for (int j=0; j<A[i].size(); j++) {
      if (A[i][j]==X) found=true;
    }
    if (found) minv=min(minv, int(A[i].size()));
  }
  int cnt = 0;
  vector<int> ans;
  for (int i=0; i<N; i++) {
    for (int j=0; j<A[i].size(); j++) {
      if (A[i][j]==X && int(A[i].size()) == minv) {
        ans.push_back(i+1);
        cnt++;
      }
    }
  }
  cout << cnt << endl;
  for (int i=0; i<ans.size(); i++) {
    if (i>0) cout << " ";
    cout << ans[i];
  }


  return 0;
}
