#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<vector<int>>G(N+1, vector<int>());
  for (int i=1; i<=N; i++) {
    int K; cin>>K;
    for (int j=0; j<K; j++) {
      int a; cin>>a;
      G[a].push_back(i);
    }
  }

  for (int i=1; i<=N; i++) {
    cout << G[i].size();
    for (int a : G[i]) {
      cout << " " << a;
    }
    cout << "\n";
  }

  return 0;
}
