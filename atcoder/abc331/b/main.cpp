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
  long long N, S, M, L; cin>>N>>S>>M>>L;
  long long minv = 9999999999;
  for (int i=0; i<=N; i++) {
    for (int j=0; j<=N; j++) {
      int m=N-i*6-j*8;
      int k=(m+11)/12;
      minv = min(i*S + j*M + k*L, minv);
    }
  }

  cout << minv << endl;

  return 0;
}
