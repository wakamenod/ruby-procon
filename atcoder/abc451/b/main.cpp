#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin >>N>>M;
  vector<int>G(M+1);
  for (int i=0; i<N; i++) {
    int a, b; cin>>a>>b;
    G[a]--;
    G[b]++;
  }
  for (int i=1; i<=M; i++) {
    cout << G[i]<< "\n";
  }


  return 0;
}
