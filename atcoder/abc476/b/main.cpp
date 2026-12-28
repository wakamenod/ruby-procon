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
  int N; cin >> N;
  string S; cin >> S;
  string T; cin >> T;
  bool match = true;
  for (int i=0; i<N; i++) {
    if (T[i] != '*' && T[i] != S[i]) match = false;
  }

  cout << (match?"Yes":"No") << endl;

  return 0;
}
