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
  vector<long long>A(N);
  for(int i=0; i<N; i++) cin>>A[i];
  int ans = 0;
  for (int i=0; i<=N; i++) {
    int cnt =0;
    for (int j=0; j<N; j++) {
      if (A[j]>=i) cnt++;
    }
    if (cnt>=i)ans=i;
  }

  cout << ans << "\n";

  return 0;
}
