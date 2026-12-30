#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int A, B, C, D; cin>>A>>B>>C>>D;
  if (B>=C) {
    cout << -1 << endl;
    return 0;
  }

  int cnt =0;
  int blue = A;
  int red = 0;
  for (;;) {
    blue += B;
    red += C;
    cnt++;
    if (blue <= red * D) {
      cout << cnt << endl;
      return 0;
    }
  }


  return 0;
}
