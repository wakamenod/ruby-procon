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
  int N,S,M,L; cin>>N>>S>>M>>L;
  long long minv = 1e9;
  for (int s=0; s<=N; s++) {
    for (int m=0; m<=N; m++) {
      for (int l=0; l<=N; l++) {
        if (s*6 + m*8 + l*12 < N) continue;
        minv = min(minv, (long long)(s*S + m*M + l*L));
      }
    }
  }

  cout << minv << endl;

  return 0;
}
