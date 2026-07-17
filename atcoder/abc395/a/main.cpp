#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n; cin >> n;
  int pa; cin >> pa;
  bool can = true;
  for (int i = 1; i < n; i++) {
    int a; cin >> a;
    if (a <= pa) {
      can = false;
      break;
    }
    pa = a;
  }

  cout << (can ? "Yes" : "No") << "\n";

  return 0;
}
