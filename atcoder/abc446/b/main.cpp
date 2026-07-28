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
  vector<int> cnt(M+1, 0);
  for (int i=0; i<N; i++) {
    int L; cin>>L;
    bool found = false;
    for (int j=0; j<L; j++) {
      int x; cin>>x;
      if (cnt[x]==0 && !found) {
        cout << x << "\n";
        cnt[x]=1;
        found = true;
      }
    }
    if (!found) cout << 0 << "\n";
  }


  return 0;
}
