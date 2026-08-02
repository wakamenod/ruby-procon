#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin>>S;
  int cnt=0;
  for (int i=1; i<S.length(); i++) {
    if(S[i] == '|') {
      cout << cnt;
      cnt=0;
    } else {
      if (cnt==0) cout << " ";
      cnt++;
    }
  }

  return 0;
}
