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
  int N, X; cin>>N>>X;
  vector<int> A(N); for (int i=0; i<N-1; i++) cin>>A[i];
  for (int i=0; i<=100; i++) {
    vector<int>B=A;
    B[N-1]=i;
    sort(B.begin(), B.end());
    int sum=0;
    for(int i=1; i<N-1; i++) {
      sum += B[i];
    }
    if (sum >= X) {
      cout << i << endl;
      return 0;
    }
  }

  cout << -1 << endl;
  return 0;
}
