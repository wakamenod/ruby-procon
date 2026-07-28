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
  vector<int> A(N); for (int i = 0; i<N; i++)cin>>A[i];
  int X; cin>>X;
  cout << A[X-1] << "\n";

  return 0;
}
