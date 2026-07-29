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
  set<int> st;
  for (int i=0; i<M; i++) {
    int a; cin>>a;
    st.insert(a);
  }

  cout << N-st.size() << "\n";
  bool first = true;
  for (int i=1; i<=N; i++) {
    if (!st.contains(i)) {
      if (!first) cout << " ";
      first=false;
      cout << i;
    }
  }
  cout <<"\n";

  return 0;
}
