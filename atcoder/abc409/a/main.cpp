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
  string T; cin>>T;
  string A; cin>>A;
  bool found = false;
  for (int i=0; i<N; i++) {
    if (T[i] == 'o' && A[i] == 'o') {
      found= true;
      break;
    }
  }

  cout << (found?"Yes":"No") << "\n";


  return 0;
}
