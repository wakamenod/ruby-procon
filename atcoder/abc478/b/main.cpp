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
  int N, V; cin >> N >> V;
  int W[N]; for (int i=0; i<N; i++) cin>>W[i];
  int maxv = 0;
  for (int i=0; i<N; i++) {
    for (int j=i+1; j<N; j++) {
      for (int k=j+1; k<N; k++) {
        if (i+j+k+3 > V) continue;
        maxv = max(maxv, W[i]+W[j]+W[k]);
      }
    }
  }

  cout << maxv << endl;


  return 0;
}
