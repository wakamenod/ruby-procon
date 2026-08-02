#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int M, D; cin>>M>>D;
  string S; cin>>S;
  for (int i=0; i<M; i++) {
    if (S[i]=='G') {
      for (int j=1; j<=D; j++) {
        if (i-j >=0 && S[i-j]=='.') S[i-j]='x';
        if (i+j <M && S[i+j]=='.') S[i+j]='x';
      }
    }
  }
  int cnt=0;
  for (int i=0; i<M; i++) if(S[i]=='.')cnt++;
  cout << cnt << "\n";

  return 0;
}
