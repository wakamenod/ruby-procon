#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int Q; cin>>Q;
  int v = 0;
  bool stop = true;
  for (int i=0; i<Q; i++) {
    int A; cin>>A;
    if (A==1) v++;
    if (A==2) {
      if (v>=1)v--;
    }
    if (A==3) stop = !stop;
    cout << ((v>=3&&!stop)?"Yes":"No") << "\n";
  }


  return 0;
}
