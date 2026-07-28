#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int x, y, l, r, a, b; cin >> x >> y >> l >> r >> a >> b;
  int cnt = 0;
  for (int i = a; i < b; i++) {
    cnt += (l<=i && i < r)?x:y;
  }
  cout << cnt << "\n";

  return 0;
}
