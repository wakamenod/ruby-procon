#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  vector<string>S(N, string(N, '?'));
  for (int i=1; i<=N; i++) {
    int j=N+1-i;
    if (i<=j) {
      char c = (i%2==0)?'.':'#';
      for (int k=i; k<=j; k++) {
        S[i-1][k-1] = c;
        S[j-1][k-1] = c;
        S[k-1][i-1] = c;
        S[k-1][j-1] = c;
      }
    }
  }

  for (int i=0; i<N;i++) {
    cout << S[i] << "\n";
  }


  return 0;
}
