#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long X; cin>>X;
  int C; cin>>C;
  int ans=0;
  for(;;) {
    if (X-1000-C<0) {
      break;
    }
    ans += 1000;
    X -= 1000 + C;
  }

  cout<<ans<<"\n";


  return 0;
}
