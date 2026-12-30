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
  int N, Q; cin >> N >> Q;
  int A[N]; for (int i=0; i<N; i++) A[i] = i+1;
  for (int i=0; i<Q; i++){
    int K; cin>>K;
    for (int j=0; j<K; j++) {
      A[j] = -A[K-1-j];
    }
  }
  for (int i=0; i<N; i++) {
    cout << A[i] << endl;
  }

  return 0;
}
