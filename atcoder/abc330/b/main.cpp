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
  int N, L, R; cin >>N>>L>>R;
  vector<int>A(N); for (int i=0; i<N; i++) cin>>A[i];
  for (int i=0; i<N; i++) {
    for (int x=L; x<=R; x++) {
      bool can=true;
      for (int y=L; y<=R; y++) {
        if (abs(x-A[i]) > abs(y-A[i])) can=false;
      }
      if (can) cout << x << " ";
    }
  }

  return 0;
}
