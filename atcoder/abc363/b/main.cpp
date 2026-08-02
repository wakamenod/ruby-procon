#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, T, P; cin>>N>>T>>P;
  vector<int>L(N); for(int i=0; i<N; i++) cin>>L[i];
  for (int i=0;;i++) {
    int t=0;
    for (int j=0; j<N; j++) {
      if (L[j]+i >= T )t++;
    }
    if (t>=P) {
      cout << i << endl;
      return 0;
    }
  }

  return 0;
}
