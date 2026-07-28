#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin >> N>> M;
  string S; cin>>S;
  string T; cin>>T;
  int ans = 99999999;
  for (int i = 0; i < N-M+1; i++) {
    int cnt = 0;
    for (int j = 0; j <M; j++) {
      cnt += (S[i+j] >= T[j]) ? S[i+j]-T[j] : (('9'-T[j])+(S[i+j]-'0')+1);
    }
    if (cnt<ans)ans = cnt;
  }

  cout << ans << "\n";

  return 0;
}
