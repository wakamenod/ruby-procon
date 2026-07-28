#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n; cin>>n;
  vector<string>S(n); for (int i=0; i<n; i++) cin>>S[i];
  int X; cin>>X;
  string Y; cin>>Y;
  cout << (S[X-1] == Y?"Yes":"No") << "\n";

  return 0;
}
