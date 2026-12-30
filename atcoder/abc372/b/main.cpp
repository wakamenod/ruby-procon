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
  int M; cin >>M;
  vector<int>ans;
  while(M>0) {
    int t = 1;
    for (int i=1; i<=10; i++) {
      t *= 3;
      if (M<t) {
        ans.push_back(i-1);
        M -= (t/3);
        break;
      }
    }
    M -= t;
    ans.push_back(10);
  }
  cout << ans.size() << endl;
  for (int i=0; i<ans.size(); i++) {
    if (i>0) cout << " ";
    cout << ans[i];
  }

  return 0;
}
