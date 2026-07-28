#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin >>N >> M;
  int cnt = 0;
  while(M!=0) {
    M = N%M;
    cnt++;
  }

  cout << cnt << "\n";

  return 0;
}
