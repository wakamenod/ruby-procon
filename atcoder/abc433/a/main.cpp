#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  bool can = false;
  int x, y, z; cin >> x >> y >> z;
  for (int i = 0; i < 100; i++) {
    if ((x+i) == (y+i) * z) {
      can = true;
      break;
    }
  }

  cout << (can?"Yes":"No") << "\n";

  return 0;
}
