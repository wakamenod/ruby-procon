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
  long long N, L, R; cin>>N>>L>>R;
  for (int i=0; i<N; i++) {
    long long A; cin>>A;
    long long X = max(abs(L-A), abs(R-A));
    if (i>0) cout << " ";
    cout << X;
}

  return 0;
}
