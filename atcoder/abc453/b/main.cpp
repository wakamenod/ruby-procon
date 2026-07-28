#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int T, X; cin >> T >> X;
  int cur = -1000;
  for (int i=0; i<T+1; i++) {
    int a; cin >>a;
    if (abs(a-cur) >= X) {
      cout << i << " " << a << "\n";
      cur = a;
    }
  }

  return 0;
}
