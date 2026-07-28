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
  vector<int>A(N); for (int i=0; i<N; i++) cin>>A[i];
  vector<int>P(N); for (int i=0; i<N; i++) P[i]=i+1;
  do {
    bool can = true;
    for (int i=0; i<N; i++) {
      if (A[i]!=-1 && A[i]!=P[i]) {
        can = false;
      }
    }
    if (can) {
      cout << "Yes" << "\n";
      for (int i=0; i<N; i++) {
        if (i>0) cout << " ";
        cout << P[i];
      }
      return 0;
    }
  } while(next_permutation(P.begin(), P.end()));

  cout << "No" << "\n";

  return 0;
}
