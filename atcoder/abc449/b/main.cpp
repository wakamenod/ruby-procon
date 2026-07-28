#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int H, W, Q; cin>>H>>W>>Q;
  for (int i=0; i<Q; i++) {
    int a, r; cin >>a>>r;
    if (a==1) {
      cout << (r*W) << "\n";
      H -= r;
    } else {
      cout << (r*H) << "\n";
      W -= r;
    }
  }


  return 0;
}
