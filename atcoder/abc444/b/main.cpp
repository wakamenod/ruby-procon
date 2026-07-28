#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, K; cin>>N>>K;
  int ans = 0;
  for (int i=1; i<=N; i++) {
    int m=i;
    int sum=0;
    while(m!=0) {
      sum+=m%10;
      m/=10;
    }
    if (sum==K)ans++;
  }
  cout << ans << "\n";


  return 0;
}
