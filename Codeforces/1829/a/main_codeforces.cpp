#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void solve() {
  int cnt = 0;
  string s; cin >> s;
  for (int i = 0; i < 10; i++) {
    if (s[i] != "codeforces"[i]) cnt++;
  }
  cout << cnt << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  while (n--) {
    solve();
  }

  return 0;
}
