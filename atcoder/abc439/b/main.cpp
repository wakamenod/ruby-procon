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
  bool happy = false;
  vector<int>m(10000, 0);
  for(;;) {
    int h = 0;
    while(N>0) {
      h += (N%10)*(N%10);
      N /= 10;
    }
    if (h==1) {
      happy = true;
      break;
    }
    if (m[h]==1) break;
    m[h] = 1;
    N = h;
  }
  cout << (happy?"Yes":"No") << "\n";

  return 0;
}
