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
  int N, K; cin >> N >> K;
  string S; cin >> S;
  int cnt = 0;
  for (int i = 0; i<N; i++) {
    if (S[i] == 'o' && cnt < K) {
      cout << 'o';
      cnt++;
    } else {
      cout << 'x';
    }
  }
  cout << endl;

  return 0;
}
