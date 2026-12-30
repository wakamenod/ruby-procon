#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
#include <cmath>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S, T; cin>>S>>T;
  for(int i=1; i<S.length(); i++) {
    for (int j=0; j<i; j++) {
      string s = "";
      for (int k=j; k<S.length(); k+=i) {
        s+=S[k];
      }
      if (s==T) {
        cout << "Yes" << endl;
        return 0;
      }
    }
  }

  cout << "No" << endl;
  return 0;
}
