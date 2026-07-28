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
  int prev = 1;
  long long ans=0;
  for (int i=0; i<N; i++) {
    int sum = 0;
    while(prev!=0) {
      sum+=prev%10;
      prev/=10;
    }
    ans += sum;
    prev = ans;
  }

  cout << ans << "\n";

  return 0;
}
