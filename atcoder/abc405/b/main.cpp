#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin>>N>>M;
  vector<int>A(N); for(int i=0; i<N; i++) cin>>A[i];
  int cnt = 0;
  for (;;) {
    bool all_found = true;
    for (int i=1; i<=M; i++) {
      bool found = false;
      for (int j=0; j<A.size(); j++) {
        if (A[j]==i) found = true;
      }
      if (!found) all_found=false;
    }
    if (!all_found) {
      break;
    }
    A.pop_back();
    cnt++;
  }

  cout << cnt << "\n";

  return 0;
}
