#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, S; cin >> N >> S;
  vector<int>T(N+1); for(int i=1; i<N+1; i++) cin>>T[i];
  T[0] = 0;
  bool can = true;
  for (int i=1; i<N+1; i++) {
    if (T[i] - T[i-1] > S) {
      can = false;
      break;
    }
  }
  cout << (can?"Yes":"No") << "\n";

  return 0;
}
