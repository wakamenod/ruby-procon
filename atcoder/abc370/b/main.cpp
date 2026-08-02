#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<vector<int>>A(N);
  for (int i=0; i<N; i++) {
    vector<int>a(i+1);
    for (int j=0; j<=i; j++) {
      cin >> a[j];
    }
    A[i] = a;
  }

  int i=1;
  for (int j=1; j<=N; j++) {
    if (i >= j) {
      i = A[i-1][j-1];
    } else {
      i = A[j-1][i-1];
    }
  }
  cout << i << endl;

  return 0;
}
