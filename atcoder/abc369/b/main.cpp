#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  int l, r;
  l = r = -1;

  int ans = 0;
  for (int i=0; i<N; i++) {
    int A; cin>>A;
    char S; cin>>S;
    if (S=='L') {
      if (l>=0) {
        ans += abs(A-l);
      }
      l=A;
    } else {
      if (r>=0) {
        ans += abs(A-r);
      }
      r=A;
    }
  }

  cout << ans << endl;

  return 0;
}
