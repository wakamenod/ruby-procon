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
  vector<vector<int>>XY(N, vector<int>(N, 0));
  for (int i=0; i<M; i++) {
    vector<int>a(N);
    for (int j=0; j<N; j++) {
      cin>>a[j];
      a[j]--;
    }
    for (int j=0; j<N-1; j++) {
      XY[a[j]][a[j+1]] = XY[a[j+1]][a[j]] = 1;
    }
  }

  int cnt =0;
  for (int i=0; i<N; i++) {
    for (int j=0; j<N; j++) {
      if (i==j) continue;
      if (XY[i][j] == 0)cnt++;
    }
  }

  cout << cnt/2 << endl;

  return 0;
}
