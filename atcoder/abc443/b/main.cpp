#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long N, K; cin>>N>>K;
  long long k = N;
  while(K>((k-N+1)*(k+N))/2) k++;
  cout << k-N << "\n";
  return 0;
}
