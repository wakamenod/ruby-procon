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
  long long N, T; cin>>N>>T;
  vector<long long>C(N); for (int i=0; i<N; i++) cin>>C[i];
  vector<long long>R(N); for (int i=0; i<N; i++) cin>>R[i];

  long long maxv = 0;
  long long ans = 0;
  for (int i=0; i<N; i++) {
    if (C[i] == T && maxv < R[i]) {
      maxv = R[i];
      ans = i+1;
    }
  }
  if (maxv == 0) {
    for (int i=0; i<N; i++) {
      if (C[i] == C[0] && maxv < R[i]) {
        maxv = R[i];
        ans = i+1;
      }
    }
  }

  cout << ans << endl;


  return 0;
}
