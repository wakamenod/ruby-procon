#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, K; cin>>N>>K;
  string S; cin>>S;
  map<string, int>m;
  int max = 0;
  for (int i=0; i<N-K+1; i++) {
    string s="";
    for (int j=0; j<K; j++) {
      s+=S[i+j];
    }
    m[s]++;
    if (max<m[s]) max = m[s];
  }

  cout << max << "\n";

  vector<string> ans;
  for (auto it = m.begin(); it != m.end(); ++it) {
    if (it->second == max) {
      ans.push_back(it->first);
    }
  }

  for (int i=0; i<max; i++) {
    if (i>0) cout << " ";
    cout << ans[i];
  }

  return 0;
}
