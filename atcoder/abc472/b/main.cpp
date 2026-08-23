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
  vector<int>L(N);
  long long total = 0;
  for (int i=0; i<N; i++) {
    int l; cin>>l;
    L[i]=l;
    total +=l;
  }

  long long minv = 1e13;
  for (int i=0; i<N-1; i++) {
    long long sum = 0;
    for (int j=0; j<=i; j++) {
      sum+=L[j];
    }
    minv = min(minv, abs(sum-(total-sum)));
  }

  cout << minv << endl;

  return 0;
}
