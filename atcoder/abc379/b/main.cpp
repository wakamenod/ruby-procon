#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, K; cin>>N>>K;
  string S; cin>>S;
  int cnt=0;
  for (int i=0; i<N-K+1; i++) {
    bool can=true;
    for (int j=0; j<K; j++) {
      if (S[i+j]=='X')can=false;
    }
    if (can) {
      cnt++;
      for (int j=0; j<K; j++) {
        S[i+j]='X';
      }
    }
  }
  cout << cnt  << "\n";

  return 0;
}
