#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  string S; cin>>S;
  for (int i=1; i<=N-1; i++) {
    int l=0;
    while(l+i <= N-1 && S[l+i]!=S[l]) l++;
    cout << l << endl;
  }

  return 0;
}
