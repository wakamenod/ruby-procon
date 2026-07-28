#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <queue>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  queue<int>q;
  int Q; cin>>Q;
  for (int i=0; i<Q; i++) {
    int t; cin>>t;
    if (t==1) {
      int x; cin>>x;
      q.push(x);
    } else {
      int p = q.front();q.pop();
      cout << p << "\n";
    }
  }

  return 0;
}
