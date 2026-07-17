#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n; cin >> n;
  vector<int> A(n);
  for (int i = 0; i < n; i++) {
    cin >> A[i];
  }

  bool exist = false;
  for (int i = 1; i < n - 1; i++) {
    if (A[i-1] == A[i] && A[i] == A[i+1]) {
      exist = true;
      break;
    }
  }

  cout << (exist ? "Yes" : "No") << "\n";


  return 0;
}
