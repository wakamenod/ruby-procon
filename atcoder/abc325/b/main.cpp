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
  vector<int>W(N);
  vector<int>X(N);
  for (int i=0; i<N; i++) {
    cin>>W[i]>>X[i];
  }
  long long maxv = 0;
  for (int i=0; i<24; i++) {
    long long sum  =0;
    for (int j=0; j<N; j++) {
      int t = (i + X[j])%24;
      if (9 <= t && t <= 17) sum+=W[j];
    }
    maxv = max(maxv, sum);
  }

  cout << maxv << endl;

  return 0;
}
