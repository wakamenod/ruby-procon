#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <iomanip>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S; cin >>S;
  double maxv = 0;
  for (int i=0; i<S.length(); i++) {
    if(S[i] != 't') continue;
    int x = 0;
    for (int j=i+1; j<S.length(); j++) {
      if (S[j] != 't') continue;
      x++;
      int lt = j-i+1;
      if (lt < 3) continue;
      maxv = max(maxv, (double)(x-1)/(lt-2));
    }
  }
  cout << setprecision(18) << maxv << endl;
  return 0;
}
