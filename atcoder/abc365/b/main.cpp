#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<int>A(N);
  vector<int>B(N);
  for (int i=0; i<N; i++) {
    int a; cin>>a;
    A[i]=a;
    B[i]=a;
  }
  sort(B.rbegin(), B.rend());
  int second=0;
  for (int i=0; i<N; i++) {
    if (B[i]!=B[0]) {
      second=B[i];
      break;
    }
  }
  for (int i=0; i<N; i++) {
    if (A[i]==second) {
      cout << i+1 << endl;
      break;
    }
  }

  return 0;
}
