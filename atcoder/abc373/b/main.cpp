#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin>>S;
  int c = 0;
  for (int i=0; i<S.length(); i++) {
    if (S[i]=='A')c=i;
  }
  int ans =0;
  for (char x='B'; x<='Z'; x++) {
    for (int i=0; i<S.length(); i++) {
      if (S[i]==x) {
        ans+=abs(c-i);
        c=i;
      }
    }
  }

  cout << ans << endl;

  return 0;
}
