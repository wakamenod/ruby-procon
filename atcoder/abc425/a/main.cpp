#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N;cin>>N;
  long long ans = 0;
  for (int i=1; i<=N;i++) {
    ans+= (i*i*i)*(i%2==0?1:-1);
  }
  cout << ans <<"\n";


  return 0;
}
