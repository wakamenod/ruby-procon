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
  int N, A; cin>>N>>A;
  // vector<int>T(N); for(int i=0; i<N; i++) cin>>T[i];
  int endT=0;
  for (int i=0; i<N; i++) {
    int T; cin>>T;
    if (i==0 || endT <= T) {
      endT = T+A;
    } else {
      endT = endT+A;
    }
    cout << endT << endl;
  }

  return 0;
}
