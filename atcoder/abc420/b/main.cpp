#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin>>N>>M;
  vector<string>S(N); for(int i=0; i<N; i++) cin>>S[i];
  vector<char>Z(M);
  for (int j=0; j<M; j++) {
    int cnt=0;
    for (int i=0; i<N; i++) {
      if (S[i][j]=='0')cnt++;
    }
    Z[j]=(cnt<=(N/2))?'0':'1';
  }
  vector<int>cnts(N);
  int maxv = 0;
  for (int i=0; i<N; i++) {
    int cnt=0;
    for (int j=0; j<M; j++) {
      cnt+=(S[i][j]==Z[j]);
    }
    maxv = max(cnt, maxv);
    cnts[i]=cnt;
  }
  bool first = true;
  for (int i=0; i<N; i++) {
    if (cnts[i]==maxv) {
      if (!first) cout <<" ";
      first = false;
      cout << i+1;
    }
  }

  return 0;
}
