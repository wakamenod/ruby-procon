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
  string T; cin>>T;

  bool ans = true;
  for (int i=1; i<S.length(); i++) {
    if ('A' <= S[i] && S[i] <= 'Z') {
      bool found = false;
      for (int j=0; j<T.length(); j++) {
        if (T[j]==S[i-1]) found=true;
      }
      if (!found) ans=false;
    }
  }

  cout << (ans?"Yes":"No") << "\n";


  return 0;
}
