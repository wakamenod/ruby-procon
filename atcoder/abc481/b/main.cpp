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
  int N, K; cin >> N >> K;
  int A[N]; for (int i=0; i<N; i++) cin >> A[i];
  int cnt =0;
  for (int i=0; i<N-1; i++){
    if (i != 0 && A[i] == K)continue;
    int from = min(A[i], A[i+1]);
    int to = max(A[i], A[i+1]);
    for (int j=from; j<=to; j++) {
      if (j==K) cnt++;
    }
  }

  cout << cnt << endl;

  return 0;
}
