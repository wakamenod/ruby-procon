#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin>>S;
  int N = S.length();
  int cnt=0;
  for (int i=0; i<N; i++) {
    if (S[i]=='A') {
      for (int j=i+1; j<N; j++) {
        if (S[j]=='B') {
          int d = j-i;
          if (j+d < N && S[j+d]=='C') cnt++;
        }
      }
    }
  }
  cout << cnt << "\n";

  return 0;
}
