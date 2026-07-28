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
  vector<string>S(N); for(int i=0; i<N; i++) cin>>S[i];
  set<string>st;
  for (int i=0; i<N; i++) {
    for (int j=i+1; j<N; j++) {
      st.insert(S[i]+S[j]);
      st.insert(S[j]+S[i]);
    }
  }

  cout << st.size() << "\n";

  return 0;
}
