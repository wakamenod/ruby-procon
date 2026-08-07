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
  int N, K; cin>>N>>K;
  int ans=0;
  int now=0;
  for (int i=0; i<N; i++) {
    int A; cin>>A;
    if (K-now >= A) {
      now+=A;
    } else {
      ans++;
      now=A;
    }
  }
  cout << ans+1 << endl;
  return 0;
}
