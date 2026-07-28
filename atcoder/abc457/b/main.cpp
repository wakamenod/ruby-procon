#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin >>N;
  vector<vector<int>>G(N);
  for (int i=0; i<N; i++) {
    int L; cin>>L;
    vector<int> A(L); for (int j=0; j<L; j++) cin >> A[j];
    G[i] = A;
  }
  int X, Y; cin >> X >> Y;
  cout << G[X-1][Y-1] <<"\n";

  return 0;
}
