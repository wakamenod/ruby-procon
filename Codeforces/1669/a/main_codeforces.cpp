#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void solve() {
  int t; cin >>t;
  if (t <= 1399) cout << "Division 4";
  else if (t <= 1599) cout << "Division 3";
  else if (t <= 1899) cout << "Division 2";
  else cout << "Division 1";
  cout << "\n";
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
