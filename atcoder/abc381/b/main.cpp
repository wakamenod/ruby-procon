#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin>>S;
  if (S.length()%2!=0) {
    cout << "No\n";
    return 0;
  }
  vector<int>cnt(26, 0);
  for (int i=0; i<S.length(); i++) {
    cnt[S[i]-'a']++;
  }
  for (int i=0; i<26; i++) {
    if (cnt[i] != 0 && cnt[i] != 2) {
      cout << "No\n";
      return 0;
    }
  }
  for (int i=1; i<=S.length()/2; i++) {
    if (S[i*2-1] != S[i*2-2]) {
      cout << "No\n";
      return 0;
    }
  }

  cout << "Yes\n";

  return 0;
}
