#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin>>S;
  int cnt =0;
  for (int i=0; i<S.length(); i++) {
    cnt++;
    if (S[i] == '0' && i < S.length()-1 && S[i+1] == '0') {
      i++;
    }
  }

  cout << cnt << endl;

  return 0;
}
