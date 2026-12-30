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
  long long A[N]; for (int i=0; i<N; i++) cin>>A[i];
  int Q; cin>>Q;
  for (int i=0; i<Q; i++) {
    int q, k; cin>>q>>k;
    if (q==1) {
      int x;cin>> x;
      A[k-1] = x;
    } else {
      cout << A[k-1] << endl;
    }
  }

  return 0;
}
