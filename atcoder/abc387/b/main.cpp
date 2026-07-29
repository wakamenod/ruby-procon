#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int X; cin>>X;
  int ans =0;
  for (int i=1; i<=9; i++) {
    for (int j=1; j<=9; j++) {
      if (j*i != X) ans+=j*i;
    }
  }

  cout << ans << "\n";

  return 0;
}
