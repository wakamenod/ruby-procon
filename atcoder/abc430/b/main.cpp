#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, M; cin>>N>>M;
  vector<string>S(N); for (int i=0; i<N; i++) cin>>S[i];
  set<string> st;
  for (int i=0; i<N-M+1; i++) {
    for (int j=0; j<N-M+1; j++) {
      string s = "";
      for (int k=0; k<M; k++) {
        for (int l=0; l<M; l++) {
          s += S[i+k][j+l];
        }
      }
      st.insert(s);
    }
  }

  cout << st.size() << "\n";

  return 0;
}
