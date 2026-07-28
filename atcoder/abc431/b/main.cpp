#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int X, N; cin>>X>>N;
  vector<int>W(N); for(int i=0; i<N; i++) cin>>W[i];
  int Q; cin>>Q;
  vector<bool>m(N, false);
  for (int i=0; i<Q; i++) {
    int P; cin>>P; P--;
    if (m[P]) {
      m[P] = false;
      X -= W[P];
    } else {
      m[P] = true;
      X += W[P];
    }
    cout << X << "\n";
  }

  return 0;
}
