#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int Q; cin>>Q;
  vector<int> st;
  for (int i=0; i<100; i++) st.push_back(0);
  for (int i=0; i<Q; i++) {
    int q; cin>>q;
    if (q==1) {
      int x; cin>>x;
      st.push_back(x);
    } else {
      int x = st[st.size()-1];
      st.pop_back();
      cout << x << "\n";
    }
  }


  return 0;
}
