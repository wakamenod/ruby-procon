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
  int N, D; cin >> N >> D;
  int X[N]; for (int i=0; i<N; i++)cin >> X[i];

  vector<int>P;
  for (int i=0; i<N; i++) {
    bool can = true;
    for (int j=0; j<N; j++) {
      if (i==j) continue;
      if (abs(X[i]-X[j]) < D) can = false;
    }
    if (can) P.push_back(i+1);
  }

  cout << P.size() << endl;
  for (int p : P) {
    cout << p << ' ';
  }

  return 0;
}
