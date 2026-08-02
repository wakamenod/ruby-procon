#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin>>N>>M;
  vector<int>C(N+1, 0);
  for (int i=0; i<M; i++) {
    int A; cin>>A;
    char B; cin>>B;
    if (B=='M') {
      if (C[A]==0) {
        cout << "Yes" << endl;
      } else {
        cout << "No" << endl;
      }
      C[A]++;
    } else {
      cout << "No" << endl;
    }
  }

  return 0;
}
