#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string s; cin>>s;
  string t; cin>>t;

  if (s.length() < t.length()) {
    cout << s.length()+1 << endl;
    return 0;
  }
  if (s.length() > t.length()) {
    cout << t.length()+1 << endl;
    return 0;
  }

  for (int i=0; i<s.length(); i++) {
    if (s[i]!=t[i]) {
      cout << i+1 << endl;
      return 0;
    }
  }
  cout << 0 << endl;

  return 0;
}
