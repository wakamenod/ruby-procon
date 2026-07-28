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
  for (int i=0; i<S.length()-1; i++) {
    if (S[i]==S[i+1]) cnt++;
  }
  if (S[0]=='o')cnt++;
  if (S[S.length()-1]=='i')cnt++;
  cout << cnt << "\n";

  return 0;
}
