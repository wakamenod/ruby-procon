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
  vector<string>S(8);
  for (int i=0; i<8; i++) cin >> S[i];
  for (int i=0; i<8; i++) {
    for (int j=0; j<8; j++) {
      if (S[i][j] != '*') continue;
      cout << "abcdefgh"[j];
      cout << "87654321"[i];
    }
  }
  return 0;
}
