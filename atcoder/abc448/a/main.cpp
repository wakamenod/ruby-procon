#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, X; cin >> N >> X;
  vector<int>A(N);
  for (int i=0; i<N; i++) {
    int a; cin>>a;
    if (a < X) {
      X = a;
      cout << "1" << "\n";
    } else {
      cout << "0" << "\n";
    }
  }

  return 0;
}
