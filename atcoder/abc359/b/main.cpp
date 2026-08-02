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
  vector<int>A(2*N); for(int i=0; i<2*N; i++)cin>>A[i];
  int cnt=0;
  for (int i=1; i<=N; i++) {
    int a = -1;
    for (int j=0; j<2*N; j++) {
      if (A[j]==i) {
        if (a<0) {
          a=j;
        } else {
          if (j-a==2) cnt++;
        }
      }
    }
  }

  cout << cnt << endl;


  return 0;
}
