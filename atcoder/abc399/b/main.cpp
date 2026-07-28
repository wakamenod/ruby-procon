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
  vector<int>P(N); for(int i=0; i<N; i++)cin>>P[i];
  vector<int>R(N, 0);
  int r=1;
  while(*min_element(R.begin(), R.end()) == 0) {
    int maxv = 0;
    for (int i=0; i<N; i++) {
      if (R[i]>0) continue;
      maxv = max(maxv, P[i]);
    }
    int cnt = 0;
    for (int i=0; i<N; i++) {
      if (P[i]==maxv) {
        cnt++;
        R[i] = r;
      }
    }
    r+=cnt;
  }

  for (int i=0; i<N; i++) {
    cout << R[i] << "\n";
  }

  return 0;
}
