#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<long long>A(N); for(int i=0; i<N; i++) cin>>A[i];
  for (int i=1; i<N-1; i++) {
    if (A[i]*A[i] != A[i-1]*A[i+1]) {
      cout<< "No\n";
      return 0;
    }
  }

  cout << "Yes\n";


  return 0;
}
