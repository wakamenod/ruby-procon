#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N; cin>>N;
  int m = 0;
  vector<string>S(N);
  for (int i=0; i<N; i++) {
    cin >> S[i];
    m = max<int>(m, S[i].length());
  }
  for (int i=0; i<N; i++) {
    S[i].resize(m, '*');
  }

  for(int j=0; j<m; j++) {
    bool found=false;
    for (int i=0; i<N; i++) {
      if (S[i][j]=='*' and (i==0 or S[i-1][j]==' ')) {
        S[i][j] = ' ';
      }
    }
  }

  for (int j=0; j<m; j++) {
    for (int i=N-1; i>=0; i--) {
      cout << S[i][j];
    }
    cout << endl;
  }


  return 0;
}
