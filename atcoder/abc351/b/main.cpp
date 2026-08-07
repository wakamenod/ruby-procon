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
  vector<string>A(N); for (int i=0; i<N; i++) cin>>A[i];
  vector<string>B(N); for (int i=0; i<N; i++) cin>>B[i];
  for (int i=0; i<N; i++) {
    for (int j=0;j <N; j++) {
      if (A[i][j]!=B[i][j]) {
        cout << i+1 << " " << j+1 << endl;
        return 0;
      }
    }
  }


  return 0;
}
