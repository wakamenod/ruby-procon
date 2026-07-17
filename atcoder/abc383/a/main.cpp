#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n; cin >> n;
  int pt, v; cin >> pt >> v;
  int cnt = v;
  for (int i = 0; i < n-1; i++) {
    int t, v; cin >> t >> v;
    cnt -= (t - pt);
    if (cnt < 0) cnt = 0;
    pt = t;
    cnt += v;
  }

  cout << cnt << "\n";

  return 0;
}
