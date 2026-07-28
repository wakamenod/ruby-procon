#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin>>S;
  bool can = true;
  for (int i=0; i<S.length(); i++) {
    if (S[i]=='#') {
      cout << '#';
      can = true;
    } else {
      cout << (can?'o':'.');
      can = false;
    }
  }
  cout << "\n";

  return 0;
}
