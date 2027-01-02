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
  vector<int>L(N); for (int i=0; i<N; i++) cin>>L[i];
  vector<bool>A(N, false);
  for (int i=0; i<N; i++) {
    if (L[i] == 1) break;
    A[i]=true;
  }
  for (int i=N-1; i>=0; i--) {
    if (L[i] == 1) break;
    A[i]=true;
  }
  int cnt = 0;
  for (int i=0; i<N; i++) if (!A[i]) cnt++;
  cout << cnt-1 << endl;

  return 0;
}
