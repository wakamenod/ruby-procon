#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n; cin >> n;
  string s; cin >> s;
  string t; cin >> t;
  int cnt = 0;
  for (int i = 0; i<n; i++) if (s[i] != t[i]) cnt++;
  cout << cnt << "\n";


  return 0;
}
