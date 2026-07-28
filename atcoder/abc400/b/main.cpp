#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin>>N>>M;
  long long x = 0;
  for (int i=0; i<=M; i++) {
    if (i==0) {
      x+=1;
      continue;
    }
    long long m=N;
    for (int j=0; j<i-1; j++) {
      if (m>1e9) {
        cout << "inf" << "\n";
        return 0;
      }
      m*=N;
    }
    x+=m;
    if (x>1e9) {
      cout << "inf" << "\n";
      return 0;
    }
  }

  cout << x << "\n";

  return 0;
}
