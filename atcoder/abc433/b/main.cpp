#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<int>A(N);
  for (int i=0; i<N; i++) cin>>A[i];
  for (int i=0; i<N; i++) {
    int ans = -1;
    for (int j=i-1; j>=0; j--) {
      if (A[i]<A[j]) {
        ans=j+1;
        break;
      }
    }
    cout << ans << "\n";
  }

  return 0;
}
